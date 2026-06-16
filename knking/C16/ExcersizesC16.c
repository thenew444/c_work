/*

1.  In the following declaractions, the x and y structure have members named x 
    and y:

    struct { int x, y; } x;
    struct { int x, y; } y;

    Are these declarations legal on an individual basis? Could both declarations 
    appear as shown in a program? Justify your answer.

ANSWER: It is legal. Both are annonomous struc definitions. The struct x and
int x dont clash as they are part of different namespaces. C has seperate
namespaces for struct members, struct tags, and ordinary identifiers (vars/funcs)

2.  (a) Declare structure variables named c1, c2, and c3, each having members real
    and imaginary of type double.

struct c
{
    double real, imaginary;
};

struct c c1, c2, c3;

    (b) Modify the declaration in part (a) so that c1's members initially have the
    value 0.0 and 1.0. while c2's members are 1.0 and 0.0 initially. (c3 is not
    initialized.)

struct
{
    double real, imaginary;
} c1 = {0.0, 1.0},
  c2 = {1.0, 0.0};

    (c) Write statements that copy the members of c2 into c1. Can this be done 
    in one statement, or does it require two?

c1 = c2; //one statement.

    (d) Write statements that add the corresponding members of c1 and c2, storing 
    the result in c3.

c3.real = c1.real + c2.real;
c3.imaginary = c1.imaginary + c2.imaginary;

3.  (a) Show how to declare a tag named complex for a structure with two members, 
    real and imaginary, of type double.

struct complex {
    double real, imaginary;
};

    (b) Use the complex tag to declare variables named c1, c2, and c3.

struct complex c1, c2, c3;

    (c) Write a function named make_complex that stores its two arguments (both
    of the type double) in a complex structure, then returns the structure.

struct complex make_complex(double n, double m)
{
    return (struct complex){n, m};
}

    (d) Write a function named add_complex that adds the corresponding members 
    of its arguments (both complex structures), then returns the result (another
    complex structure).

struct complex add_complex(struct complex x, struct complex y)
{
    return (struct complex){x.real + y.real, x.imaginary + y.imaginary};
}

4.  Repeat Exercize 3, but this time using a type named Complex.

typedef struct
{
    double real, imaginary;
} Complex;

Complex c1, c2, c3;

Complex make_complex(double x, double y)
{
    return (Complex){x, y};
}

Complex add_complex(Complex x, Complex y)
{
    return (Complex){x.real + y.real, x.imaginary + y.imaginary};
}

5.  Write the following functions, assuming that the date structure contains
    three members: month, day, and year (all of type int).

    (a) int day_of_year(struct date d);

    Returns the day of the year (an integer between 1 and 366) that corresponds
    to the date d.

bool is_leap_year(int year)
{
    return (year % 4 == 0 && (!(year % 100 == 0) || year % 400 == 0));
}

int day_of_year(struct date d)
{
    int days = 0;
    int days_in_month[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
    if (is_leap_year(d.year)) days_in_month[2] = 29;
    for (int i = 1; i < d.month; i++)
        days += days_in_month[i];
    days += d.day;
    return days;
}

    (b) int compare_dates(struct date d1, struct date d2);

    Returns -1 if d1 is an earlier date than d2, +1 if d1 is a latter date than
    d2, and 0 if d1 and d2 are the same.

int compare_dates(struct date d1, struct date d2)
{
    if (d1.year < d2.year) return -1;
    if (d1.year > d2.year) return 1;
    if (d1.month < d2.month) return -1;
    if (d1.month > d2.month) return 1;
    if (d1.day < d2.day) return -1;
    if (d1.day > d2.day) return 1;
    return 0;
}

or

int compare_dates(struct date d1, struct date d2)
{
    int n1 = d1.year * 10000 + d1.month * 100 + d1.day;
    int n2 = d2.year * 10000 + d2.month * 100 + d2.day;
    return (n1 > n2) - (n1 < n2);
}

6.  Write the following function, assuming that the time structure contains 
    three members: hours, minutes, and seconds (all of type int).

    struct time split_time(long total_seconds);

    total_seconds is a time represented as the number of seconds since midnight. 
    The function returns a structure containing the equivalent time in hours 
    (0-23), minutes (0-59), and seconds (0-59).

struct time split_time(long total_seconds)
{
    total_seconds %= (24 * 60 * 60);
    return (struct time){total_seconds / 3600, total_seconds / 60 % 60, total_seconds % 60};
}

7.  Assume that the fraction structure contains two members: numerator and 
    denominator (both of type int). Write functions that perform the following
    operations on fractions:

    struct fraction {
        int numerator, denominator;
    };

    (a) Reduce the fraction f to lowest terms.

    int gcd(int n, int m)
    {
        int r = n % m;
        while (r != 0) {
            n = m;
            m = r;
            r = n % m;
        }
        return m;
    }

    struct fraction reduce_to_lowest_terms(struct fraction f)
    {
        int divisor = gcd(f.numerator, f.denominator);
        return (struct fraction) {
            f.numerator / divisor, 
            f.denominator / divisor
        };
        
    }

    (b) Add the fractions f1 and f2.

    struct fraction add_fractions(struct fraction f1, struct fraction f2)
    {
        struct fraction f = {
            f1.numerator * f2.denominator + f2.numerator * f1.denominator,
            f1.denominator * f2.denominator
        };
        return reduce_to_lowest_terms(f);
    }

    (c) Subtract the fraction f2 from the fraction f1.

    struct fraction subtract_fractions(struct fraction f1, struct fraction f2)
    {
        struct fraction f = {
            f1.numerator * f2.denominator - f2.numerator * f1.denominator,
            f1.denominator * f2.denominator
        };
        return reduce_to_lowest_terms(f);
    }

    (d) Multiply the fractions f1 and f2.

    struct fraction multiply_fractions(struct fraction f1, struct fraction f2)
    {
        struct fraction f = {
            f1.numerator * f2.numerator,
            f1.denominator * f2.denominator
        };
        return reduce_to_lowest_terms(f);
    }    

    (e) Divide the fraction f1 by the fraction f2.

    struct fraction divide_fractions(struct fraction f1, struct fraction f2)
    {
        struct fraction f = {
            f1.numerator * f2.denominator,
            f1.denominator * f2.numerator
        };
        return reduce_to_lowest_terms(f);
    }    

    The fractions f, f1, and f2 will be arguments of type struct fraction; each 
    function will return a value of type struct fraction. The fractions returned 
    by the functions in parts (b)-(e) should be reduced to lowest terms.

8.  Let color be the following structure:

    struct color {
        int red;
        int green;
        int blue;
    };

    (a) Write a declaration for a const variable named MAGENTA of type struct 
    color whose members have the valuess 255, 0, and 255, respectively.

    const struct color MAGENTA = {255, 0, 255};

    (b) (C99) Repeat part (a), but use a designated initializer that doesn't 
    specify the value of green, allowing it to default to 0.

    const struct color MAGENTA = {.red = 255, .blue = 255};

9.  Write the following functions. (The color structure is defined in Excersize
    8.)

    (a) struct color make_color(int red, int green, int blue);
    Returns a color structure containing the specified red, green, and blue values.
    If any argument is less than zero, the corresponding member of the structure 
    will contain zero instead. If any argument is greater than 255, the corresponding
    member of the structure will contain 255.

    struct color make_color(int red, int green, int blue)
    {
        red = (red > 255) ? 255 : (red < 0) ? 0 : red;
        green = (green > 255) ? 255 : (green < 0) ? 0 : green;
        blue = (blue > 255) ? 255 : (blue < 0) ? 0 : blue;

        return (struct color){red, green, blue};
    }

    (b) int get_red(struct color c);
    Returns the value of c's red member.

    int get_red(struct color c)
    {
        return c.red;
    }

    (c) bool equal_color(struct color color1, struct color color2);
    Returns true if the corresponding members of color1 and color2 are equal.

    #include <stdbool.h>

    bool equal_color(struct color color1, struct color color2)
    {
        return (color1.red == color2.red &&
               color1.green == color2.green &&
               color1.blue == color2.blue);
    }

    (d) struct color brighter(struct color c);
    Retruns a color struct that represents a brighter version of the color c. The
    struct is identical to c, except that each member has been divided be 0.7 
    (with the result truncated to an integer). However, there are three special
    cases: (1) If all members of c are zero, the functions returns a color whose
    members all have the value 3. (2) If any member of c is greater than 0 but less
    than 3, it is replaced by 3 before the division by 0.7. (3) If dividing by
    0.7 causes a member to exceed 255, it is reduced to 255.

    int between0and3(int num)
    {
        return (num < 3 && num > 0) ? 3 : num;
    }

    int greaterthan255(int num)
    {
        return (num / 0.7 > 255) ? 255 : num/0.7;
    }

    struct color brighter(struct color c)
    {
        if (c.red == 0 && c.blue == 0 && c.green == 0) return (struct color){3,3,3};

        c.red = between0and3(c.red);
        c.green = between0and3(c.green);
        c.blue = between0and3(c.blue);

        return (struct color){
            greaterthan255(c.red),
            greaterthan255(c.green),
            greaterthan255(c.blue)
        };
    }

    (e) struct color darker(struct color c);
    Returns a color structure that represents a darker version of the color c.
    The structure is identical to c, except that each member has been mulitplicated
    by 0.7 (with the result truncated to an integer).

    struct color darker(struct color c)
    {
        return (struct color){c.red * 0.7, c.green * 0.7, c.blue * 0.7};
    }

10. The following structures are designed to store information about objects on 
    a graphics screen:

    struct point {int x, y;};
    struct rectangle {struct point upper_left, lower_right;};

    A point structure stores the x and y coordinates of a point on the screen. A
    rectangle structure stores the coordinates of the upper left and lower right
    corners of a rectangle. Write functions that perform the following operations
    on a rectangle structure r passed as an argument:

    (a) Compute the area of r.

    int area_of_rectangle(struct rectangle r)
    {
        int length = r.lower_right.x - r.upper_left.x;
        int height = r.upper_left.y - r.lower_right.y;
        return length * height;
    }

    (b) Compute the center of r, returning it as a point value. If either the x
    or y coordinate of the center isn't an integer, store its truncated value in
    the point structure.

    struct point center_of_rectangle(struct rectangle r)
    {
        int center_x = (r.lower_right.x > r.upper_left.x) ? 
                       ((r.lower_right.x - r.upper_left.x) / 2) + r.upper_left.x :
                       ((r.upper_left.x - r.lower_right.x) / 2) + r.lower_right.x;
        int center_y = (r.lower_right.y > r.upper_left.y) ? 
                       ((r.lower_right.y - r.upper_left.y) / 2) + r.upper_left.y:
                       ((r.upper_left.y - r.lower_right.y) / 2) + r.lower_right.y;
        return (struct point){center_x, center_y};
    }

    better and simpler:

    struct point center_of_rectangle(struct rectangle r)
    {
        return (struct point) {
            (r.upper_left.x + r.lower_right.x) / 2,
            (r.upper_left.y + r.lower_right.y) / 2
        };
    }

    (c) Move r by x units in the x direction and y units in the y direction,
    returning the modified version of r. (x and y are additional arguments to the
    function.)

    struct rectangle move_rectangle(struct rectangle r, int x, int y)
    {
        return (struct rectangle){
            (struct point){r.upper_left.x + x, r.upper_left.y + y},
            (struct point){r.lower_right.x + x, r.lower_right.y + y}
        };
    }

    (d) Determine whether a point p lies within r, returning true or false. (p is
    an additional argument of type struct point.)

    bool is_point_in_rectangle(struct rectangle r, struct point p)
    {
        return (r.upper_left.x <= p.x && r.lower_right.x >= p.x &&
                r.upper_left.y <= p.y && r.lower_right.y >= p.y);
    }

11. Suppose that s is the following struct:

    struct {
        double a;
        union {
            char b[4];
            double c;
            int d;
        } e;
        char f[4]; 
    } s;

    If char values occupy one byte, int values occupy four bytes, and double 
    values occupy eight bytes, how much space will a C compiler allocate for s?
    (Assume that the compiler leaves no "holes" between members.)

20 bytes

12. Suppose that u is the following union:

    union {
        double a;
        struct {
            char b[4];
            double c;
            int d;
        } e;
        char f[4];
    } u;

    If char values occupy one byte, int values occupy four bytes, and double 
    values occupy eight bytes, how much space will a C compiler allocate for u?
    (Assume that the compiler leaves no "holes" between members.)

16 bytes

13. Suppose that s is the following structure (point is a structure tag declared
    in Excersise 10):

    struct shape {
        int shape_kind;
        struct point center;
        union {
            struct {
                int height, width;
            } rectangle;
            struct {
                int radius;
            } circle;
        } u;
    } s;

    If the value of shape_kind is RECTANGLE, the height and width members store 
    the dimensions of a rectangle. If the value of shape_kind is CIRCLE, the radius
    member stores the radius of a circle. Indicate which of the following statements
    are legal, and show how to repair the ones that aren't.

    (a) s.shape_kind = RECTANGLE; //LEGAL

    (b) s.center.x = 10; //LEGAL

    (c) s.height = 25; //ILLEGAL should be s.u.rectangle.height = 25;

    (d) s.u.rectangle.width = 8; //LEGAL

    (e) s.u.circle = 5; //ILLEGAL should be s.u.circle.radius = 5;

    (f) s.u.radius = 5; //ILLEGAL should be s.u.circle.radius = 5;

14. Let shape be the structure tag declared in Excersize 13. Write functions that
    perform the following operations on a shape structure s passed as an argument:

    struct shape {
        int shape_kind;
        struct point center;
        union {
            struct {
                int height, width;
            } rectangle;
            struct {
                int radius;
            } circle;
        } u;
    } s;

    (a) Compute the area of s.

    #define PI 3.14159

    double area(struct shape s)
    {
        if (s.shape_kind == RECTANGLE) return (double)s.u.rectangle.height * s.u.rectangle.width;
        else if (s.shape_kind == CIRCLE) return (double)s.u.circle.radius * s.u.circle.radius * PI;
        else return 0.00;
    }

    (b) Move s by x units in the x direction and y units in the y direction,
    returning the modified version of s. (x and y are additional arguments to the
    function.)

    struct shape move(struct shape s, int x, int y)
    {
        s.center.x += x;
        s.center.y += y;
        return s;
    }

    (c) Scale s by a factor of c (a double value), returning the modified version
    of s. (c is an additional argument to the function.)

    struct shape scale(struct shape s, double c)
    {
        if (s.shape_kind == RECTANGLE){
            s.u.rectangle.width *= c;
            s.u.rectangle.height *= c;
        }
        else if (s.shape_kind == CIRCLE){
            s.u.circle.radius *= c;
        }
        
        return s;
    }

15. (a) Declare a tag for an enumeration whose values represent the seven days of
    the wekk.

    enum days_of_week {
        SUNDAY, MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY
    };

    (b) Use typedef to define a name for the enumeration of part (a).

    typedef enum days_of_week Days;

16. Which of the following statements about enumeration constants are true?

    (a) An enumeration constant may represent any integer specified by the 
    programmer.

    TRUE

    (b) Enumeration constants have exactly the same properties as constants created
    using #define.

    FALSE (they have type int, they are visible to the debugger, they obey scope rules)

    (c) Enumeration constants have the values 0, 1, 2, ... by default.

    TRUE

    (d) All constants in an enumeration must have different values.

    FALSE

    (e) Enumeration constants may be used as integers in expressions.

    TRUE

17. Suppose that b and i are declared as follows:

    enum {FALSE, TRUE} b;
    int i;

    Which of the following statements are legal? Which ones are "safe" (always
    yeild a meaningful result)?

    (a) b = FALSE; LEGAL

    (b) b = i; LEGAL but unsafe as i isnt initialized

    (c) b++; LEGAL but unsafe as it can store 2 or higher which isnt a valid enum 
    value for that type

    (d) i = b; LEGAL
    
    (e) i = 2 * b + 1; LEGAL

18. (a) Each square of a chessboard can hold one piece - a pawn, knight, bishop,
    rook, queen, or king - or it may be empty. Each piece is either black or
    white. Define two enumerated types: Piece, which has seven possible values (
    one of which is "empty"), and Color, which has two.

    typedef enum {EMPTY, PAWN, KNIGHT, BISHOP, ROOK, QUEEN, KING} Piece;
    typedef enum {WHITE, BLACK} Color;

    (b) Using the types from part (a), define a structure type name Square that
    can store both the type of a piece and its color.

    typedef struct {
        Piece piece;
        Color color;
    } Square;

    (c) Using the Square type from part (b), declare an 8 x 8 array named board
    that can store the entire contents of a chessboard.

    Square board[8][8];

    (d) Add an initializer to the declaration in part (c) so that board's initial 
    value corresponds to the usual arrangement of pieces at the start of a chess
    game. A square that's not occupied by a piece should hhave an "empty" piece
    value and the color black.

Square board[8][8] = {
    {
        {ROOK, WHITE}, {KNIGHT, WHITE}, {BISHOP, WHITE}, {QUEEN, WHITE},
        {KING, WHITE}, {BISHOP, WHITE}, {KNIGHT, WHITE}, {ROOK, WHITE}
    },
    {
        {PAWN, WHITE}, {PAWN, WHITE}, {PAWN, WHITE}, {PAWN, WHITE},
        {PAWN, WHITE}, {PAWN, WHITE}, {PAWN, WHITE}, {PAWN, WHITE}
    },
    {
        {EMPTY, BLACK}, {EMPTY, BLACK}, {EMPTY, BLACK}, {EMPTY, BLACK},
        {EMPTY, BLACK}, {EMPTY, BLACK}, {EMPTY, BLACK}, {EMPTY, BLACK}
    },
    {
        {EMPTY, BLACK}, {EMPTY, BLACK}, {EMPTY, BLACK}, {EMPTY, BLACK},
        {EMPTY, BLACK}, {EMPTY, BLACK}, {EMPTY, BLACK}, {EMPTY, BLACK}
    },
    {
        {EMPTY, BLACK}, {EMPTY, BLACK}, {EMPTY, BLACK}, {EMPTY, BLACK},
        {EMPTY, BLACK}, {EMPTY, BLACK}, {EMPTY, BLACK}, {EMPTY, BLACK}
    },
    {
        {EMPTY, BLACK}, {EMPTY, BLACK}, {EMPTY, BLACK}, {EMPTY, BLACK},
        {EMPTY, BLACK}, {EMPTY, BLACK}, {EMPTY, BLACK}, {EMPTY, BLACK}
    },
    {
        {PAWN, BLACK}, {PAWN, BLACK}, {PAWN, BLACK}, {PAWN, BLACK},
        {PAWN, BLACK}, {PAWN, BLACK}, {PAWN, BLACK}, {PAWN, BLACK}
    },
    {
        {ROOK, BLACK}, {KNIGHT, BLACK}, {BISHOP, BLACK}, {QUEEN, BLACK},
        {KING, BLACK}, {BISHOP, BLACK}, {KNIGHT, BLACK}, {ROOK, BLACK}
    }
};

19. Declare a structure with the following memebers whoes tag is pinball_machine:
    name - a string of up to 40 characters
    year - an integer (representing the year of the manufacture)
    type - an enumeration with the values EM (electromechanical) and SS (solid state)
    players - an integer (representing the max number of players)

struct pinball_machine {
    char name[41];
    int year;
    enum {EM, SS} type;
    int players;
};

20. Suppose that the direction variable is declared in the following way:

    enum {NORTH, SOUTH, EAST, WEST} direction;

    Let x and y be int variables. Write a switch statement that tests the value
    of direction, incrementint x if direction is EAST, decrementint x if direction
    is WEST, incrementing y if direction is SOUTH, and decrementing y if direction
    is NORTH.

    switch (direction) {
        case NORTH:
            y--;
            break;
        case SOUTH:
            y++;
            break;
        case EAST:
            x++;
            break;
        case WEST:
            x--;
            break;
        default:
            break;
    }

21. What are the integer values of the enumeration constants in each of the following
    declarations?

    (a) enum {NUL, SOH, STX, ETX};

0,1,2,3

    (b) enum {VT = 11, FF, CR,};

11, 12, 13

    (c) enum {SO = 14, SI, DLE, CAN = 24, EM};

14, 15, 16, 24, 25

    (d) enum {ENQ = 45, ACK, BEL, LF = 37, ETB, ESC};

45, 46, 47, 37, 38, 39

22. Let chess_pieces be the following enumeration: 

    enum chess_pieces {KING, QUEEN, ROOK, BISHOP, KNIGHT, PAWN};

    (a) Write a declaration (including an initializer) for a constant array of 
    integers named piece_value that stores the numbers 200, 9, 5, 3, 3, and 1, 
    representing the value of each chess piece, from king to pawn. (The king's 
    value is actually infinite, since "capturing" the king (checkmate) ends the
    game, but some chess-playing software assigns the king a large value such as
    200.)

    const int piece_value[] = {200, 9, 5, 3, 3, 1};

    (b) (C99) Repeat part (a), but use a designated initializer to initialize the
    array. Use the enumeration constants in chess_pieces as subscripts in the
    designators. (Hint: See the last question in Q&A for an example.)

    const int piece_value[] = {
        [KING] = 200, 
        [QUEEN] = 9, 
        [ROOK] = 5, 
        [BISHOP] = 3,
        [KNIGHT] = 3,
        [PAWN] = 1
    }
*/