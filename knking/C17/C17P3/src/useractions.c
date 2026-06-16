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
        invalid_input(); \
    }
#define GET_PART_NUMBER() GET_INPUT("Enter part number: ", "%d", number)

static struct part {
    int number;
    char name[NAME_LEN + 1];
    int on_hand;
    double price;
    struct part *next;
} *inventory = NULL;

static int num_parts = 0;

static struct part *find_part(int number);
static struct part *find_previous(int number);
static void invalid_input(void);

void insert(void)
{
    struct part *new_node, *cur, *prev;

    new_node = malloc(sizeof(struct part));
    if (new_node == NULL) {
        fprintf(stderr, "malloc failed\n");
        exit(EXIT_FAILURE);
    }

    GET_INPUT("Enter part number: ", "%d", new_node->number);
    

    for (cur = inventory, prev = NULL;
         cur != NULL && new_node->number > cur->number;
         prev = cur, cur = cur->next);

    
    if (cur != NULL && new_node->number == cur->number) {
        printf("Part already exists.\n");
        free(new_node);
        return;
    }

    printf("Enter part name: ");
    read_line(new_node->name, NAME_LEN);
    GET_INPUT("Enter quantity on hand: ", "%d", new_node->on_hand);
    GET_INPUT("Enter price of part: ", "%lf", new_node->price);
    
    new_node->next = cur;
    if (prev == NULL) {
        inventory = new_node;
    } else {
        prev->next = new_node;
    }

    while (getchar() != '\n');
    num_parts++;
}

void search(void)
{
    int number;

    GET_PART_NUMBER();

    struct part *p = find_part(number);
    if (p != NULL) {
        printf("Part name: %s\n", p->name);
        printf("Quantity on hand: %d\n", p->on_hand);
        printf("Price of part: %.2lf\n", p->price);
    } else {
        printf("Part not found.\n");
    }
}

void update(void)
{
    int number, change;

    GET_PART_NUMBER();

    struct part *p = find_part(number);
    if (p != NULL) {
        GET_INPUT("Enter change in quantity on hand: ", "%d", change);
        p->on_hand += change;
    } else {
        printf("Part not found.\n");
    }
}

void print(void)
{
    struct part *cur = inventory;
    printf("Part Number     Part Name                "
           "Quantity on Hand   Price of Part\n");
    while (cur != NULL) {
        printf("%11d     %-25s%16d%16.2lf\n", cur->number,
               cur->name, cur->on_hand, cur->price);
        cur = cur->next;
    }
}

void update_price(void)
{
    int number;
    double change;

    GET_PART_NUMBER();

    struct part *p = find_part(number);
    if (p != NULL) {
        GET_INPUT("Enter the new price of the part: ", "%lf", change);
        p->price = change;
    } else {
        printf("Part not found.\n");
    }
}

void erase(void)
{
    int number;
    GET_PART_NUMBER();

    struct part **pp = &inventory;
    while (*pp != NULL && (*pp)->number != number) {
        pp = &(*pp)->next;
    }

    if (*pp == NULL) {
        printf("Part not found\n");
        return;
    }
    struct part *to_free = *pp;
    *pp = (*pp)->next;
    free(to_free);
    printf("Part %d has been erased.\n", number);
}

void help(void)
{
    printf("\n\n"
            "\'e\' is the erase operation:\n"
            "Prompts the user for a part number, then removes it from the database.\n"
            "Frees the dynamically allocated memory.\n\n"
            "\'i\' is the insert operation:\n"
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

static struct part *find_part(int number)
{
    struct part *cur = inventory;

    while (cur != NULL) {
        if (cur->number == number) return cur;
        cur = cur->next;
    }
    return NULL;
}

static struct part *find_previous(int number)
{
    struct part *cur = inventory, *prev = NULL;

    while (cur != NULL) {
        if (cur->number == number) return prev;
        prev = cur;
        cur = cur->next;
    }
    return NULL;
}

static void invalid_input(void)
{
    int ch;
    fprintf(stderr, "Invalid input\n\n");
    while ((ch = getchar()) != '\n' && ch != EOF)
        ;
}