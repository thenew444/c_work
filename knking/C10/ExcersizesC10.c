/*
1.
int a;

void f(int b)
{
    int c;
}

void g(void)
{
    int d;
    {
        int e;
    }
}

int main(void)
{
    int f;
}

a. f function: a, b, c
b. g function: a, d
c. the block which e is declared: a, d, e
d. main function: a, f


2.
int b, c;

void f(void)
{
int b, d;
}

void g(int a)
{
    int c;
    {
        int a, d;
    }
}

int main(void)
{
    int c, d;
}

a. f function: b (local), c (global), d (local)
b. g function: a (parameter), c (local), b (global)
c. block where a and d are declared:  b (global) c (local to g), a (local to block), d (local to block)
d. main function: b (global), c (local), d(local)


3.
it could contain infinite variables of i...well until there is a stack overflow
*/
