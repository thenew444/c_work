#ifndef USERACTIONS_H
#define USERACTIONS_H

/*
insert: Prompts the user for information about a new part and then inserts the
part into the database. Prints error message and returns prematurely if the part
already exists or the database is full.
*/
void insert(void);

/*
search: Prompts the user to enter a part number, then looks up the part in the
database. If the part exists, prints the name and quantity on hand; if not, prints
an error message.
*/
void search(void);

/*
update: Prompts the user to enter a part number. Prints an error message if the 
part doesn't exist; otherwise, prompts the user to enter change in quantity on
hand and updates the database.
*/
void update(void);

/*
print: Prints a listing of all parts in the database, showing the part number,
part name, and quantity on hand. Parts are printed in numerical order.
*/
void print(void);

/*
update_price: Prompts the user to enter a part number. Prints an error message if the 
part doesn't exist; otherwise, prompts the user to enter change in price of part
and updates the database. 
*/
void update_price(void);

/*
erase: Removes a part from the database if it exists. Frees dynamically allocated
memory for struct.
*/
void erase(void);

/*
help: Gives the user a list of operation codes and a brief explanation of each.
*/
void help(void);

#endif