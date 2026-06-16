# CHAPTER 13: STRINGS - MASTERY TEST

**Time limit:** 90 minutes  
**Passing score:** 80%  
**Your goal:** 100% 🎯

---

## PART 1: CONCEPTS (30 points)

### Multiple Choice (2 points each)

**1. What does the following declare?**
```c
char *str = "hello";
```
a) An array of 6 characters  
b) A pointer to the first character of a string literal  
c) A string variable that can be modified  
d) An array of pointers  

b

**2. What's wrong with this code?**
```c
char str[5] = "hello";
```
a) String literals need double quotes  
b) Array is too small (needs room for '\0')  
c) Should use malloc  
d) Nothing wrong  

b

**3. What does `strlen("test")` return?**
a) 5  
b) 4  
c) 3  
d) Undefined  

b

**4. What does this scanset match?**
```c
scanf("%[^0-9]", str);
```
a) Only digits  
b) Everything except digits  
c) Everything  
d) Nothing  

b

**5. After this code, what is `s`?**
```c
char s[] = "abc";
s[0] = 'x';
```
a) "abc" (unchanged)  
b) "xbc"  
c) Undefined behavior  
d) Compilation error  

b

**6. What's the difference between these?**
```c
char s1[] = "test";
char *s2 = "test";
```
a) No difference  
b) s1 is modifiable, s2 points to read-only memory  
c) s1 is read-only, s2 is modifiable  
d) Both are always modifiable  

b

**7. What does `strcmp("abc", "abd")` return?**
a) 0  
b) A negative number  
c) A positive number  
d) 1  

b

**8. What's the result?**
```c
char s[10] = "hello";
strcat(s, "world");
```
a) "helloworld" (10 chars + null)  
b) Buffer overflow  
c) "hello"  
d) Compilation error  

b

**9. What does this do?**
```c
while (*str++) ;
```
a) Infinite loop  
b) Advances str to the null terminator  
c) Syntax error  
d) Clears the string  

b

**10. What's printed?**
```c
char *p = "test";
printf("%c", *(p + 2));
```
a) t  
b) e  
c) s  
d) Segmentation fault  

c

**11. What does `%*s` do in scanf?**
a) Read and store a string  
b) Read and discard a string  
c) Match any character  
d) Invalid format specifier  

b

**12. After this, what's in `dest`?**
```c
char dest[10];
strcpy(dest, "hi");
```
a) "hi\0" (rest uninitialized)  
b) "hi\0\0\0\0\0\0\0\0"  
c) "hi" (no null terminator)  
d) Undefined  

b

**13. What's the value?**
```c
'a' - 'A'
```
a) 0  
b) 32  
c) -32  
d) Undefined  

b

**14. Which is true about string literals?**
a) Always modifiable  
b) Stored in read-only memory (typically)  
c) Must be freed  
d) Stored on the stack  

b

**15. What does this return?**
```c
bool is_equal(char *s1, char *s2) {
    return s1 == s2;
}
```
a) True if strings contain same characters  
b) True if pointers point to same address  
c) Always false  
d) Compilation error  

b

---

## PART 2: CODE READING (20 points)

### What's the output? (4 points each)

**16.**
```c
char s[] = "hello";
printf("%lu", strlen(s));
```
Output: `________`

5

**17.**
```c
char s[10] = "test";
s[4] = 'x';
printf("%s", s);
```
Output: `________`

testx

**18.**
```c
char *p = "abc";
while (*p)
    printf("%c", *p++);
```
Output: `________`

abc

**19.**
```c
char s1[] = "hello";
char s2[] = "hello";
printf("%d", strcmp(s1, s2));
```
Output: `________`

0

**20.**
```c
char s[20];
sscanf("test123", "%[a-z]", s);
printf("%s", s);
```
Output: `________`

test

---

## PART 3: CODE WRITING (30 points)

**21. (10 points) Write a function that counts spaces in a string**
```c
int count_spaces(const char *str) {
    int count = 0;
    while (*str)
    {
        if (*str++ == ' ') count++;
    }
    return count;
}
```

**22. (10 points) Write a function that removes all digits from a string (in-place)**
```c
#include <ctype.h>

void remove_digits(char *str) {
    int digitsremoved = 0;
    char *p;
    while (*str)
    {
        p = str - digitsremoved;
        if (!isdigit(*str)) *p = *str;
        else digitsremoved++;
        str++;
    }
    *p = '\0';

}
```
Example: "abc123def456" → "abcdef"

**23. (10 points) Write a function that checks if a string contains only alphabetic characters**
```c
bool is_alpha_only(const char *str) {
    while (*str) if (!isalpha(*str++)) return false;
    return true;
}
```

---

## PART 4: DEBUGGING (20 points)

### Find and fix the bugs (5 points each)

**24.**
```c
char *get_greeting(void) {
    char msg[20] = "Hello!";
    return msg;  // What's wrong?
}
```

returning a dangling pointer (pointer to a local variable that is removed from the stack when the function ends)

**25.**
```c
void copy_string(char *dest, char *src) {
    while (*src)
        *dest++ = src++;  // What's wrong?
}
```
mismatched types (char) = (pointer to char)
should be *dest++ = *sec++;

**26.**
```c
char s1[10] = "hello";
char s2[10];
s2 = s1;  // What's wrong?
printf("%s", s2);
```

array names cant be modified. would be a compiler error.

**27.**
```c
char str[] = "test";
for (int i = 0; i <= strlen(str); i++)  // What's wrong?
    str[i] = toupper(str[i]);
```

iterating to the null terminater char after the string, should just be i < also strlen is type ul being compared to an int.

---

## BONUS CHALLENGE (10 points)

**28. Write a function that reverses words in a sentence (not the whole sentence)**

Example:
```
Input:  "hello world test"
Output: "olleh dlrow tset"
```

```c
void reverse_words(char *sentence) {
    char *strend = sentence + strlen(sentence);
    char *startword = sentence;
    char *endword;
    char temp;
    bool legitstart = true;
    
    while (sentence <= strend)
    {
        if ((isspace(*sentence) || *sentence == 0) && legitstart)
        {
            legitstart = false;
            endword = sentence - 1;
            for (; endword - startword >= 1; endword--, startword++)
            {
                temp = *startword;
                *startword = *endword;
                *endword = temp;
            }
        }
        else if (!legitstart)
        {
            legitstart = true;
            startword = sentence;
        }
        sentence++;
    } 
}
```

---

## GRADING SCALE

- **90-100:** Master 🏆
- **80-89:** Proficient 💪
- **70-79:** Competent ✅
- **60-69:** Needs review 📚
- **<60:** Re-study chapter ⚠️

---

## ANSWER KEY

### Part 1: Concepts
1. b
2. b
3. b
4. b
5. b
6. b
7. b
8. a (technically risky but works)
9. b
10. c
11. b
12. a
13. b
14. b
15. b

### Part 2: Code Reading
16. `5`
17. `test` (x is after null terminator)
18. `abc`
19. `0`
20. `test`

### Part 3: Code Writing

**21.**
```c
int count_spaces(const char *str) {
    int count = 0;
    while (*str) {
        if (*str == ' ') count++;
        str++;
    }
    return count;
}
```

**22.**
```c
void remove_digits(char *str) {
    char *src = str, *dst = str;
    while (*src) {
        if (!isdigit(*src))
            *dst++ = *src;
        src++;
    }
    *dst = '\0';
}
```

**23.**
```c
bool is_alpha_only(const char *str) {
    while (*str) {
        if (!isalpha(*str))
            return false;
        str++;
    }
    return true;
}
```

### Part 4: Debugging

**24.** Returns pointer to local variable (undefined behavior). Use static or malloc.

**25.** Should be `*src++` not `src++` for the dereference.

**26.** Can't assign arrays. Use `strcpy(s2, s1);`

**27.** Shouldn't include '=' in `<=` (overwrites null terminator). Use `i < strlen(str)`.

### Bonus Challenge

```c
void reverse_words(char *sentence) {
    char *word_start = sentence;
    char *p = sentence;
    
    while (*p) {
        if (*p == ' ' || *(p + 1) == '\0') {
            // Found end of word
            char *end = (*p == ' ') ? p - 1 : p;
            char *start = word_start;
            
            // Reverse this word
            while (start < end) {
                char temp = *start;
                *start++ = *end;
                *end-- = temp;
            }
            
            word_start = p + 1;
        }
        p++;
    }
}
```

---

**Good luck!** 🍀

**Take your time and think through each one!** 🧠

**You've got this!** 💪
