/* 1.
a. 077
    7 x 8^1 + 7 x 8^0
    56 + 7
    63
b. 0x77
    7 x 16^1 + 7 x 16^0
    112 + 7
    119
c. 0XABC
    10 x 16^2 + 11 x 16^1 + 12 x 16^0
    2560 + 176 + 12
    2748
*/

/* 2.
a. 010E2
    legal. floating point
b. 32.1E+5
    legal. floating point
c. 0790
    legal. integer. XX Wrong (illegal because leading 0 means its octal and octal
    only has digits 0-7.)
d. 100_000
    illegal
e. 3.978e-2
    legal. floating point
*/

/* 3.
a. short unsigned int
    legal.
b. short float
    illegal.
c. long double
    legal.
d. unsigned long
    legal.
*/

/* 4.
char c;
a. i += c;
    legal
b. c = 2 * c - 1
    legal
c. putchar(c);
    legal
d. printf(c);
    illegal
*/

/* 5.
== 65
a. 'A'
    legal
b. 0b1000001
    not legal (although works in arduino)
c. 0101
    legal
d. 0x41
    legal
*/

/* 6.
a. Days in a month
    char
b. Days in a year
    short
c. minutes in a day
    short
d. seconds in a day
    int
*/

/* 7.
a. \b == 8
    8/8 = 1 R 0
    1/8 = 0 R 1
    010
b. \n == 10
    10/8 = 1 R 2
    1/8 = 0 R 1
    012
c. \r == 13
    13/8 = 1 R 5
    1/8 = 0 R 1
    015
d. \t == 9
    9/8 = 1 R 1
    1/8 = 0 R 1
    011  
*/

/* 8.
a. \b == 8
    8/16 = 0 R 8
    0x08
b. \n == 10
    10/16 = 0 R 10(A)
    0x0A
c. \r == 13
    13/16 = 0 R 13(D)
    0x0D
d. \t == 9
    9/16 = 0 R 9
    0x09
*/

/* 9.
int i, j;
(i/j + 'a')
this expression would be an int
*/

/* 10.
int i;
long j;
unsigned int k;
(i + (int)j * k)
this expression would be unsigned int. although (int)j is dangerous  typecasting
*/

/* 11.
int i;
float f;
double d;
(i * f / d)
this would be type double
*/

/* 12.
int i;
float f;
double d;
d = i + f
(i + f) i would convert to float and expression is a float
(d = i + f) the answer of i + f is converted to type double when assigned to
a double
*/

/* 13.
char c = '\1';
short s = 2;
int i = -3;
long m = 5;
float f = 6.5f;
double d = 7.5;

a. (c * i) == ((char)'\1' * (int)-3) == ((int)1 * -3)
    value is -3 type int
b. (s + m) == ((short)2 + (long)5) == ((long)2 + 5)
    value is 7 type is long
c. (f/c) == ((float)6.5f / (char)'\1') == (6.5f / (float)1.0f)
    value is 6.5f type is float
d. (d / s) == ((double)7.5 / (short)2) == ((7.5 / (double)2.0))
    value is 3.75 type is double
e. (f - d) == ((float)6.5f - (double)7.5) == ((double)6.5 - 7.5)
    value is -1.0 type double
f. (int) f == (int) 6.5f == (int) 6
    value is 6 type int
*/

/* 14.
float f;
float frac_part = f - (int) f
this would work and assign just the decimal to frac_part
negatives would give the fractional part as a negative
*/

/* 15.
#include <stdint.h>
typedef int8_t Int8;
typedef int16_t Int16;
typedef int32_t Int32;
*/