#include <stdio.h>

void add_big_int(int *n, int *m);

int main(void)
{
    int num1[1000] = {[999] = 1};
    int num2[1000] = {[999] = 1};

    int index = 2;

    while (num1[0] == 0 && num2[0] == 0) {
        if (index % 2 == 0) add_big_int(num1, num2);
        else add_big_int(num2, num1);
        index++;
    }

    printf("first 1000 digit fibonacci number is at index: %d\n", index);
}

void add_big_int(int *n, int *m)
{
    for (int i = 999; i >= 0; i--) {
        int buffer = n[i] + m[i];
        if (buffer < 10) {
            n[i] = buffer;
        } else {
            int j = i - 1;
            n[i] = buffer % 10;
            n[j] += buffer / 10;
        }
    }
}