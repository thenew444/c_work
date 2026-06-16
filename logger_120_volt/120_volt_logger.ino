#include <EEPROM.h>
#include <LiquidCrystal.h>

/*
-add power down capacitor to save data on power cycle
-add timed mode to log time of state change
-add larger storage module
  -may need a time module
_____-make power off screen kill backlight power______
-add brightness adjust for the screen
-add auto screenoff timer
-add a battery to the circuit
*/

//tells compiler that there is a function below
void set_input_flags();
void resolve_input_flags();
void input_action();
void down_button_main();
void up_button_main();
void right_button_main();
void left_button_main();
void down_button_sub();
void up_button_sub();
void right_button_sub();
void left_button_sub();
void print_screen();
void print_main();
void print_sub();
void print_log();
void print_binary_line_top();
void print_binary_line_bottom();
void blink();
void no_blink();
void delete_history_log();
void create_new_session();
void write_data_on_state_change();
byte byte_write();
void update_parameters();
void update_parameters_last_state();
void reset_parameters();
void initialize();
void initialize_memory_address();
void initialize_parameters();
void initialize_pins();
void initialize_contrast();
void initialize_lcd();
void save();
void save_on_power_loss();

//important variables
int memory_address;
int session_address;
bool initialize_flag = 0;
long last_log_time = -20;
long logger_delay = 20;

//EEPROM Variables
const int reserved_EEPROM = 6;
int available_EEPROM = EEPROM.length() - reserved_EEPROM;
int memory_address_index = EEPROM.length() - 2;
int session_address_index = EEPROM.length() - 4;
int contrast_index = EEPROM.length() - 5;
int contrast_flag_index = EEPROM.length() - 6;
byte contrast_flag = EEPROM.read(contrast_flag_index);

//pins for LCD
const byte contrast_pin = 10;
const byte brightness_pin = 11;
const byte rs = 12;
const byte enable = 13;
const byte d4 = A0;
const byte d5 = A1;
const byte d6 = A2;
const byte d7 = A3;
LiquidCrystal lcd(rs, enable, d4, d5, d6, d7);

//setup for buttons
const byte number_of_inputs = 4;
const byte left_button = A7;
const byte right_button = A6;
const byte up_button = A5;
const byte down_button = A4;
const byte input_pins[number_of_inputs] = {down_button, up_button, right_button, left_button}; //
int input_state[number_of_inputs];
int last_input_state[number_of_inputs] = {HIGH, HIGH, HIGH, HIGH};
bool input_flags[number_of_inputs] = {HIGH, HIGH, HIGH, HIGH};
long last_debounce_time[number_of_inputs] = {0, 0, 0, 0};
long debounce_delay = 10;

//LCD Menu Logic
const int number_of_screens = 6;
int current_screen;
bool sub_menu;
bool display_on;
byte string_length;
int parameters_last_state[number_of_screens] = {-1, -1, -1, -1, -1, -1};
int parameters[number_of_screens] = {-1, -1, -1, -1, -1, -1};
char screens[number_of_screens][2][16] =
{
  {"Data Log", " Logged Values"}, {"Historical Log", " Logged Values"},{"Contrast", "/254"}, {"Power Off Screen", ""}, {"New Session", ""}, {"Delete History", ""}
};
char sub_screens[number_of_screens][2][16] =
{
  {"",""},{"",""},{"Contrast","/254"},{"Power Off Screen","Are You Sure?"},{"New Session","Are You Sure?"},{"Delete History","Are You Sure?"}
};

//--------START--------
void setup() 
{
  initialize();
}

//--------MAIN LOOP--------
void loop() 
{
  write_data_on_state_change(byte_write());
  set_input_flags();
  resolve_input_flags();
}

//--------debounce and set input flag--------
void set_input_flags() 
{
  for(int i = 0; i < number_of_inputs; i++) 
  {
    int current_button_state = (analogRead(input_pins[i]) >= 512) ? HIGH : LOW;
    if (current_button_state != last_input_state[i]) last_debounce_time[i] = millis();
    if ((millis() - last_debounce_time[i]) > debounce_delay && current_button_state != input_state[i])
    {
      input_state[i] = current_button_state;
      if (input_state[i] == LOW) input_flags[i] = LOW;
    }
    last_input_state[i] = current_button_state;
  }
}

//--------trigger actions from inputs and reset input flag--------
void resolve_input_flags() 
{
  for (int i = 0; i < number_of_inputs; i++)
  {
    if(input_flags[i] == LOW)
    {
      input_action(i);
      input_flags[i] = HIGH;
    }
  }
}

//--------button input logic--------
void input_action(int input)
{
  if (display_on && !sub_menu)
  {
    switch (input)
    {
      case 0: down_button_main(); break;
      case 1: up_button_main(); break;
      case 2: right_button_main(); break;
      case 3: left_button_main(); break;
    }
  }
  else if (display_on && sub_menu)
  {
    switch(input)
    {
      case 0: down_button_sub(); break;
      case 1: up_button_sub(); break;
      case 2: right_button_sub(); break;
      case 3: left_button_sub(); break;
    }
  }
  else if (!display_on)
  {
    lcd.display();
    current_screen = 0;
    digitalWrite(brightness_pin, HIGH);
    no_blink();
    sub_menu = false;
    display_on = true;
  }
  print_screen();
}

//--------main screen button logic---------
void down_button_main()
{
  current_screen = (current_screen + 1) % number_of_screens;
}

void up_button_main()
{
  current_screen = (current_screen - 1 + number_of_screens) % number_of_screens;
}

void right_button_main()
{
  update_parameters_last_state();
  sub_menu = true;
}

void left_button_main()
{
  sub_menu = false;
}

//--------sub menu button logic---------
void down_button_sub()
{
  switch (current_screen)
  {
    case 0:
      if (parameters[0] < session_address)
      {
        parameters[0]++;
        parameters[1]++;
      }
      break;
    case 1:
      if (parameters[1] < memory_address)
      {
        parameters[1]++;
      }
      break;
    case 2:
      parameters[current_screen] = max(parameters[current_screen] - 8, 0);
      analogWrite(contrast_pin, parameters[current_screen]);
      break;
    case 3: case 4: case 5:
      break;
  }
}

void up_button_sub()
{
  switch (current_screen)
  {
    case 0:
      if (parameters[0] > 1)
      {
        parameters[0]--;
        parameters[1]--;
      }
      break;
    case 1:
      if (parameters[1] > 1)
      {
        parameters[1]--;
      }
      break;
    case 2:
      parameters[current_screen] = min(parameters[current_screen] + 8, 254);
      analogWrite(contrast_pin, parameters[current_screen]);
      break;
    case 3: case 4: case 5:
      break;
  }
}

void right_button_sub()
{
  switch (current_screen)
  {
    case 0: case 1:
      break;
    case 2:
      EEPROM.update(contrast_index, parameters[current_screen]);
      update_parameters_last_state();
      sub_menu = false;
      no_blink();
      break;
    case 3:
      lcd.noDisplay();
      digitalWrite(brightness_pin, LOW);
      display_on = false;
      break;
    case 4:
      no_blink();
      create_new_session();
      break;
    case 5:
      no_blink();
      delete_history_log();
      break;
  }
}

void left_button_sub()
{
  switch (current_screen)
  {
    case 0: case 1:
      reset_parameters();
      break;
    case 2:
      reset_parameters();
      analogWrite(contrast_pin, parameters[current_screen]);
      no_blink();
      break;
    case 3: case 4: case 5:
      no_blink();
      break;
  }
  sub_menu = false;
}

//--------lcd screen logic---------
void print_screen()
{
  lcd.clear();
  lcd.setCursor(0,0);
  if (display_on && !sub_menu)
  {
    switch (current_screen)
      {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
          print_main();
          break;
      }
  }
  else if (display_on && sub_menu)
  {
    switch (current_screen)
      {
        case 0:
        case 1:
          print_log();
          break;
        case 2:
        case 3:
        case 4:
        case 5:
          print_sub();
          blink();
          break;
      }
  }
}

void print_main()
{
  lcd.print(screens[current_screen][0]);
  lcd.setCursor(0,1);
  if (parameters[current_screen] != -1) 
  {
    lcd.print(parameters[current_screen]);
  }
  lcd.print(screens[current_screen][1]);
}

void print_sub()
{
  lcd.print(sub_screens[current_screen][0]);
  lcd.setCursor(0,1);
  if (parameters[current_screen] != -1) 
  {
    lcd.print(parameters[current_screen]);
  }
  lcd.print(sub_screens[current_screen][1]);
}

void print_log()
{ 
  if (parameters[current_screen] <= 1) lcd.print(F("-----START-----"));
  if (parameters[current_screen] > 0) 
  {
    if (parameters[current_screen] > 1)
    {
      lcd.print(parameters[current_screen] - 1);
      lcd.print(":");
      lcd.setCursor(7, 0);
      print_binary_line_top();
    }
    lcd.setCursor(0, 1);
    lcd.print(parameters[current_screen]);
    lcd.print(":");
    lcd.setCursor(7, 1);
    print_binary_line_bottom();
  } 
}

void print_binary_line_top()
{
  byte temp_value_top = EEPROM.read(parameters[1] - 2);
  for (int i = 0; i <= 7; i++)
  {
    lcd.print(bitRead(~temp_value_top, i));
  }
}

void print_binary_line_bottom()
{
  byte temp_value_bottom = EEPROM.read(parameters[1] - 1);
  for (int i = 0; i <= 7; i++)
  {
    lcd.print(bitRead(~temp_value_bottom, i));
  }
}

void blink()
{
  string_length = strlen(sub_screens[current_screen][1]);
  if (parameters[current_screen] != -1) 
  {
    char buf[16];
    int parameter_length = snprintf(buf, sizeof(buf), "%d", parameters[current_screen]);
    string_length += parameter_length;
  }
  lcd.setCursor(string_length, 1);
  lcd.blink();
}

void no_blink()
{
  lcd.setCursor(string_length, 1);
  lcd.noBlink();
}

//--------menu functions--------
void delete_history_log() 
{
  memory_address = 0;
  session_address = 0;
  EEPROM.put(memory_address_index, memory_address);
  EEPROM.put(session_address_index, session_address);
  initialize();
}

void create_new_session() 
{
  session_address = 0;
  EEPROM.put(memory_address_index, memory_address);
  EEPROM.put(session_address_index, session_address);
  initialize();
}

//--------data logger logic--------
void write_data_on_state_change(byte state) 
{
  
  bool has_changed = (memory_address == 0) || (state != EEPROM.read(memory_address - 1));
  bool memory_available = (memory_address < available_EEPROM);
  bool delay = (millis() - last_log_time >= logger_delay);
  if (has_changed && memory_available && delay) 
  {
    EEPROM.update(memory_address, state);
    memory_address++;
    session_address++;
    update_parameters();
    update_parameters_last_state();
    EEPROM.put(memory_address_index, memory_address);
    EEPROM.put(session_address_index, session_address);
    print_screen();
    last_log_time = millis();
  }
}

byte byte_write() 
{
  byte current = 0;
  for (int i = 2; i <= 9; i++) 
  {
    bitWrite(current, i - 2, digitalRead(i));
  }
  return current;
}

//--------parameter functions---------
void update_parameters()
{
  parameters[0] = session_address;
  parameters[1] = memory_address;
}

void update_parameters_last_state()
{
  for (int i = 0; i < number_of_screens; i++)
  {
    if (parameters_last_state[i] != parameters[i])
    {
      parameters_last_state[i] = parameters[i];
    }
  }
}

void reset_parameters()
{
  for (int i = 0; i < number_of_screens; i++)
  {
    if (parameters[i] != parameters_last_state[i])
    {
      parameters[i] = parameters_last_state[i];
    }
  }
}

//---------initialization functions--------
void initialize()
{
  initialize_memory_address();
  initialize_parameters();
  initialize_pins(2, 9, INPUT_PULLUP);
  initialize_contrast(60);
  initialize_lcd();
}

void initialize_memory_address() 
{
  EEPROM.get(memory_address_index, memory_address);
  if (memory_address < 0 || memory_address >= available_EEPROM) 
  {
    memory_address = 0;
    session_address = 0;
  }
  EEPROM.get(session_address_index, session_address);
}

void initialize_parameters()
{
  EEPROM.get(session_address_index, parameters[0]);
  EEPROM.get(memory_address_index, parameters[1]);
  parameters[2] = EEPROM.read(contrast_index);
  update_parameters_last_state();
}

void initialize_pins(char low_pin, char high_pin, char type) 
{
  for (int i = low_pin; i <= high_pin; i++) 
  {     //set pinModes
    pinMode(i, type);
  }
  pinMode(brightness_pin, OUTPUT);
}

void initialize_contrast(byte initial_value) 
{
  pinMode(contrast_pin, OUTPUT);
  if (contrast_flag >= 1) 
  { 
    contrast_flag = 0;
    EEPROM.update(contrast_index, initial_value);
    EEPROM.update(contrast_flag_index, contrast_flag);
  }
  analogWrite(contrast_pin, parameters[2]);
}

void initialize_lcd()
{
  lcd.begin(16, 2);
  digitalWrite(brightness_pin, HIGH);
  display_on = true;
  sub_menu = false;
  current_screen = 0;
  lcd.print(F("120 Volt Logger"));
  delay(2000);
  print_screen();
}

//--------saves important values to nonvolatile memory---------
void save()
{
  EEPROM.update(memory_address_index, memory_address);
  EEPROM.update(session_address_index, session_address);
}

void save_on_power_loss()
{

}