Header files:
EEPROM.h //

read_write.h

millis.h

LCD_driver.h

LCD_menu.h

debounce.h

LCD_print.h
    void print_screen();
    void print_main();
    void print_sub();
    void print_log();
    void print_binary_line_top();
    void print_binary_line_bottom();
    void blink();
    void no_blink();

data_input.h
    void write_data_on_state_change();
    byte byte_write();

data_storage.h
    void delete_history_log();
    void create_new_session();
    void save();
    void save_on_power_loss();

input_flags.h
    void set_input_flags();
    void resolve_input_flags();

input_actions.h
    void input_action();
    void down_button_main();
    void up_button_main();
    void right_button_main();
    void left_button_main();
    void down_button_sub();
    void up_button_sub();
    void right_button_sub();
    void left_button_sub();

initialize_program.h
    void initialize();
    void initialize_memory_address();
    void initialize_parameters();
    void initialize_pins();
    void initialize_contrast();
    void initialize_lcd();

parameters.h
    void update_parameters();
    void update_parameters_last_state();
    void reset_parameters();

What you'll need to replace:

EEPROM.h — direct register access to ATmega328P EEPROM (EEAR, EEDR, EECR registers)
LiquidCrystal.h — bit-bang the HD44780 directly via GPIO registers (PORTB, PORTD etc)
analogRead — configure ADC registers (ADMUX, ADCSRA)
analogWrite — configure Timer/PWM registers (TCCR1A, OCR1B etc)
digitalRead/digitalWrite — direct PINx/PORTx register access
millis() — configure Timer0 interrupt to count milliseconds
pinMode — DDRx register

// config.h
// all #defines, pin assignments, extern declarations for global variables
#define NUMBER_OF_INPUTS 4
#define NUMBER_OF_SCREENS 6

extern int memory_address;
extern int session_address;
extern int current_screen;
extern bool sub_menu;
extern bool display_on;
extern byte string_length;
extern long last_log_time;
extern long logger_delay;
extern int available_EEPROM;
extern int memory_address_index;
extern int session_address_index;
extern int contrast_index;
extern int contrast_flag_index;
extern byte contrast_flag;
extern int parameters[];
extern int parameters_last_state[];
extern int input_state[];
extern int last_input_state[];
extern bool input_flags[];
extern long last_debounce_time[];
extern long debounce_delay;

// pin assignments
extern const byte contrast_pin;
extern const byte brightness_pin;
extern const byte rs;
extern const byte enable;
extern const byte d4;
extern const byte d5;
extern const byte d6;
extern const byte d7;
extern const byte left_button;
extern const byte right_button;
extern const byte up_button;
extern const byte down_button;
extern const byte input_pins[];

c// eeprom.h
void eeprom_write_byte(int address, byte value);
byte eeprom_read_byte(int address);
void eeprom_write_int(int address, int value);
int eeprom_read_int(int address);
void eeprom_update_byte(int address, byte value);

c// millis.h
void millis_init(void);
long millis(void);

c// lcd_driver.h
void lcd_init(void);
void lcd_clear(void);
void lcd_set_cursor(int col, int row);
void lcd_print_char(char c);
void lcd_print_string(const char *str);
void lcd_print_int(int n);
void lcd_blink(void);
void lcd_no_blink(void);
void lcd_display(void);
void lcd_no_display(void);

c// lcd_menu.h
extern char screens[6][2][16];
extern char sub_screens[6][2][16];

c// lcd_print.h
void print_screen(void);
void print_main(void);
void print_sub(void);
void print_log(void);
void print_binary_line_top(void);
void print_binary_line_bottom(void);
void blink(void);
void no_blink(void);

c// debounce.h
void set_input_flags(void);
void resolve_input_flags(void);

c// input_actions.h
void input_action(int input);
void down_button_main(void);
void up_button_main(void);
void right_button_main(void);
void left_button_main(void);
void down_button_sub(void);
void up_button_sub(void);
void right_button_sub(void);
void left_button_sub(void);

c// logger.h
void write_data_on_state_change(byte state);
byte byte_write(void);

c// data_storage.h
void delete_history_log(void);
void create_new_session(void);
void save(void);
void save_on_power_loss(void);

c// initialize.h
void initialize(void);
void initialize_memory_address(void);
void initialize_parameters(void);
void initialize_pins(char low_pin, char high_pin, char type);
void initialize_contrast(byte initial_value);
void initialize_lcd(void);

c// parameters.h
void update_parameters(void);
void update_parameters_last_state(void);
void reset_parameters(void);

The definitions for all the global variables declared extern in config.h would live in 
config.c. Every .c file includes config.h to get access to the shared state.



Before writing a single line of code:
Step 1 — Get your toolchain set up:
bashsudo apt install gcc-avr avr-libc avrdude
Step 2 — Read these datasheet sections:

Section 13 — I/O Ports (GPIO, DDRx, PORTx, PINx)
Section 14 — AVR CPU Core
Section 17 — External Interrupts
Section 18 — Timer/Counter0 (for millis replacement)
Section 23 — ADC (for analogRead replacement)
Section 26 — EEPROM
Section 20 — USART (useful for debug output)

Step 3 — Write a minimal makefile:
makefileMCU = atmega328p
F_CPU = 16000000UL
CC = avr-gcc
CFLAGS = -mmcu=$(MCU) -DF_CPU=$(F_CPU) -Os -Wall

main.hex: main.elf
    avr-objcopy -O ihex main.elf main.hex

main.elf: main.c
    $(CC) $(CFLAGS) -o main.elf main.c

flash: main.hex
    avrdude -c usbasp -p $(MCU) -U flash:w:main.hex

clean:
    rm -f *.elf *.hex
Step 4 — Implement in this order:

GPIO — blink an LED (bare metal hello world)
Timer0 interrupt — millis replacement
EEPROM read/write
ADC — button reads
LCD driver
Menu system

Step 5 — Test each module before adding the next
The LED blink is your first milestone — if you can toggle a pin without the 
Arduino framework you know your toolchain works. Everything else builds from 
there.



Yes — the HD44780 datasheet is essential. The key things you'll need from it:
Initialization sequence — the LCD needs a very specific startup sequence with precise 
timing delays. This is the hardest part to get right and where most people get stuck. 
The sequence is:

Wait 15ms after power on
Send 0x03, wait 4.1ms
Send 0x03, wait 100µs
Send 0x03 again
Send 0x02 (switch to 4-bit mode)
Then configure function set, display control, clear display etc

Key timing requirements:

Enable pulse width minimum 450ns
Data setup time before enable 195ns
Commands need specific delays after execution

4-bit vs 8-bit mode — you're currently using 4-bit mode in your Arduino version 
(d4-d7 pins) so you'll want to replicate that to save pins.

The registers you'll use:

PORTB, PORTD for data/control pins
DDRB, DDRD for pin direction

Good resources:

HD44780 datasheet — timing diagrams are critical
Mil Tajima's HD44780 notes — very clear explanation of initialization
Your existing Arduino LiquidCrystal source code — read it to understand what 
    it's doing under the hood, then implement your own version

The LCD driver will be your most time consuming module but also the most satisfying 
when it works.

---------

Your modular approach is already thinking correctly:

lcd_driver — just talks to hardware, knows nothing about menus
debounce — just handles button state, knows nothing about what the buttons do
input_actions — knows about menus but calls lcd_print functions, doesn't implement them
parameters — manages state, doesn't know how it's displayed

That layered approach is exactly right:
Hardware layer    → lcd_driver, eeprom, millis, adc
Abstraction layer → lcd_print, debounce, parameters
Application layer → input_actions, lcd_menu, logger
Main              → ties it all together

Each layer only talks to the layer below it — never skipping layers 
or reaching sideways into unrelated modules. That's the goal.

Your instinct to build reusable modules is exactly the right way to 
think about embedded library design.

---------

There are several ways to think about layers depending on context:
For your embedded project specifically:
Application layer   → main loop, program logic, menu system
Service layer       → input_actions, logger, data_storage, parameters  
Abstraction layer   → lcd_print, debounce, initialize
Driver layer        → lcd_driver, eeprom, millis, adc, gpio
Hardware layer      → ATmega328P registers, HD44780, physical pins
General software layering concepts:
OSI style (networking):
Application
Presentation
Session
Transport
Network
Data Link
Physical
Classic software architecture:
Presentation layer  → what the user sees
Business logic      → the rules of the program
Data access layer   → reading/writing data
Infrastructure      → hardware/OS interface
Operating system layers:
User applications
System libraries (glibc)
System calls
Kernel
Hardware drivers
Hardware
The universal principle across all of them:

Each layer only communicates with the layer directly below it
Lower layers know nothing about upper layers
Upper layers depend on lower layers but not vice versa
You can swap out a lower layer without breaking upper layers

For your datalogger the driver layer should know nothing about 
menus. The menu layer should know nothing about EEPROM internals. 
That separation is what makes modules truly reusable.