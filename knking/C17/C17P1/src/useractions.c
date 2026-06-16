#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include "../include/useractions.h"
#include "../include/readline.h"

#define NAME_LEN 25

#define GET_INPUT(prompt, fmt, value) \
    while (1) { \
        printf(prompt); \
        if (scanf(fmt, &(value)) == 1) break; \
        invalidinput(); \
    }
#define GET_PART_NUMBER() GET_INPUT("Enter part number: ", "%d", number)

static struct part {
    int number;
    char name[NAME_LEN + 1];
    int on_hand;
    double price;
} *inventory = NULL;

static int num_parts = 0;
static int num_mem = 10;

static void init(void);
static void increase_inventory(void);
static void invalidinput(void);
static int next_smallest_value(int *smallest);
static int find_part(int number);

void insert(void)
{
    int number;
    if (inventory == NULL) {
        init();
    }
    if (num_parts == num_mem) {
        increase_inventory();
    }

    GET_PART_NUMBER();

    if (find_part(number) >= 0) {
        printf("Part already exists.\n");
        return;
    }

    inventory[num_parts].number = number;
    printf("Enter part name: ");
    read_line(inventory[num_parts].name, NAME_LEN);
    GET_INPUT("Enter quantity on hand: ", "%d", inventory[num_parts].on_hand);
    GET_INPUT("Enter price of part: ", "%lf", inventory[num_parts].price);
    while (getchar() != '\n');
    num_parts++;
}

void search(void)
{
    int i, number;

    GET_PART_NUMBER();

    i = find_part(number);
    if (i >= 0) {
        printf("Part name: %s\n", inventory[i].name);
        printf("Quantity on hand: %d\n", inventory[i].on_hand);
        printf("Price of part: %.2lf\n", inventory[i].price);
    } else {
        printf("Part not found.\n");
    }
}

void update(void)
{
    int i, number, change;

    GET_PART_NUMBER();

    i = find_part(number);
    if (i >= 0) {
        GET_INPUT("Enter change in quantity on hand: ", "%d", change);
        inventory[i].on_hand += change;
    } else {
        printf("Part not found.\n");
    }
}

void print(void)
{
    int i, smallest = -1;

    printf("Part Number     Part Name                "
           "Quantity on Hand   Price of Part\n");
    for (int j = 0; j < num_parts; j++) {
        i = next_smallest_value(&smallest);
        printf("%11d     %-25s%16d%16.2lf\n", inventory[i].number,
               inventory[i].name, inventory[i].on_hand, inventory[i].price);
    }
}

void update_price(void)
{
    int i, number;
    double change;

    GET_PART_NUMBER();

    i = find_part(number);
    if (i >= 0) {
        GET_INPUT("Enter the new price of the part: ", "%lf", change);
        inventory[i].price = change;
    } else {
        printf("Part not found.\n");
    }
}

void help(void)
{
    printf("\n\n\'i\' is the insert operation:\n"
           "Prompts the user for information about a new part and then inserts\n" 
           "the part into the database. Prints error message and returns\n" 
           "prematurely if the part already exists or the database is full.\n\n"
           "\'s\' is the search operation:\n"
           "Prompts the user to enter a part number, then looks up the part in\n" 
           "the database. If the part exists, prints the name and quantity on\n" 
           "hand; if not, prints an error message.\n\n"
           "\'u\' is the update operation:\n"
           "Prompts the user to enter a part number. Prints an error message if\n"
           "the part doesn't exist; otherwise, prompts the user to enter change\n"
           "in quantity on hand and updates the database.\n\n"
           "\'p\' is the print operation:\n"
           "Prints a listing of all parts in the database, showing the part\n"
           "number, part name, and quantity on hand. Parts are printed in\n"
           "numerical order.\n\n"
           "\'$\' is the update price operation:\n"
           "Prompts the user to enter a part number. Prints an error message if\n"
           "the part doesn't exist; otherwise, prompts the user to enter change\n"
           "in price of part and updates the database.\n\n"
           "\'q\' is the quit operation\n"
           "Quits out from the program and the help screen.\n\n"
           "\'h\' is the help operation\n"
           "If I need to explain this one to you at this point, you are beyond\n" 
           "helping\n\n"
    );

    while(getchar() != 'q');
}

static void init(void)
{
    inventory = malloc(sizeof(struct part) * num_mem);
    if (inventory == NULL) {
        fprintf(stderr, "malloc failed\n");
        exit(EXIT_FAILURE);
    }
}

static void increase_inventory(void)
{
    inventory = realloc(inventory, sizeof(struct part) * (num_mem *= 2));
    if (inventory == NULL) {
        fprintf(stderr, "realloc failed\n");
        exit(EXIT_FAILURE);
    }
}

static int find_part(int number)
{
    int i;

    for (i = 0; i < num_parts; i++) {
        if (inventory[i].number == number) {
            return i;
        }
    }
    return -1;
}

static void invalidinput(void)
{
    int ch;
    fprintf(stderr, "Invalid input\n\n");
    while ((ch = getchar()) != '\n' && ch != EOF)
        ;
}

static int next_smallest_value(int *smallest)
{
    int next_smallest = INT_MAX;
    int index = -1;

    for (int i = 0; i < num_parts; i++) {
        if (inventory[i].number <  next_smallest && inventory[i].number > *smallest) {
            next_smallest = inventory[i].number;
            index = i;
        }
    };
    *smallest = next_smallest;
    return index;
}