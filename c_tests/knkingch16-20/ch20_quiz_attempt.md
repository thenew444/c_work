# C Programming Quiz — Chapter 20: Low-Level Programming

---

**Q1.** What is the result of `5 & 3`, `5 | 3`, and `5 ^ 3`? Show your work in binary.

5 & 3 = 0101 & 0011 = 0001 = 1
5 | 3 = 0101 | 0011 = 0111 = 7
5 ^ 3 = 0101 ^ 0011 = 0110 = 6 

---

**Q2.** What is the difference between `>>` applied to a signed vs unsigned integer? Why does it matter?

with unsigned its just a regular bit shift. with a signed int it is implementation
defined and some compilers will retain the sign bit and shift the rest and some
wont.

---

**Q3.** Why should you always use unsigned integers when doing bitwise operations in C?

To make operations more clear/portable and to not have to really on implementation 
defined behaviour.

---

**Q4.** What is the value of the expression `1 << 3`? What about `1 << 31` on a 32-bit signed int — is this well defined?

1 << 3 == 0b0100 == 4
1 << 31 ...this is not well defined behaviour. it could wrap the bit or clear all
bits. not sure exactly.

X
Q4 — 1 << 31 on a signed int is actually undefined behavior in C (not just implementation defined) because it causes signed integer overflow. You were right it's not well defined but the specific reason is UB due to overflow. On unsigned int it would be well defined.

---

**Q5.** Write a single expression (no if statements) that returns 1 if bit `n` of variable `i` is set, and 0 if it is not.

return i >> n & 1;

---

**Q6.** Write expressions to:
- a) Set bit 5 of `i`
- b) Clear bit 5 of `i`
- c) Toggle bit 5 of `i`

a) i |= 1 << 5;
b) i &= ~(1 << 5);
c) i ^= 1 << 5;

---

**Q7.** What is a bitmask? Give an example of creating and using one to extract the lower nibble (4 bits) of a byte.

a bitmask is a section of bits used for bit operations.

(i & 0x0F)

---

**Q8.** What is the difference between `~0` and `~0u`? When does the difference matter?

~0 probably doesnt flip the signed bit depending on implemention definition. ~0u
use unsign int which removes the complication of a signed bit and allows you to
use all the bits that are stored in a well defined way.

X
Q8 — Not quite. ~0 flips all bits of a signed int giving -1 in two's complement — the sign bit IS flipped. The difference is that ~0 is signed so right shifting it is implementation defined, while ~0u is unsigned so right shifting is always logical. The main practical difference is portability of right shift behavior.

---

**Q9.** Explain what `!!x` does in C and why it is useful in bitwise programming.

converts any non zero integer to a 1 and a zero remains zero. Its useful for
bitwise programming because you can convert actual values to bits.

---

**Q10.** What is wrong with the following code and how do you fix it?

```c
unsigned int i = 0xFF;
if (i & 0x0F == 0x0F)
    printf("lower nibble is all ones\n");
```

== has higher precedence so (i & (0x0F == 0x0F)) == (i & 1) == 1

if ((i & 0x0F) == 0x0F) //parathesis is the fix.

---

**Q11.** What is a bit field in C? What are the rules for declaring one?

a bit field is a way to define different bits of a number of bytes as there own 
variable.

struct {
    unsigned int first_half : 16;
    unsigned int last_half : 16;
} bitfield;

---

**Q12.** Why should bit fields almost always be declared as `unsigned int` rather than `int`?

because a first bit of a bitfield variable will be considered the signed bit. so
unsigned int is more defined and predictable.

---

**Q13.** True or false: Bit field ordering within a struct is guaranteed by the C standard. Justify your answer.

false. it is implementation defined so its defined within the rules of the compiler.

---

**Q14.** What is endianness and why does it matter when using unions to view the same memory as different types?

endianness is how a computer stores the bytes of an object. big endianness stores
the most significant bit first and little endianness stores the least significant
bit first.

the union wont be portable across different architectures. so its important to
know the endianness of the system you are programming for so you cna structure
your union appropriatly

---

**Q15.** On a little-endian system, if you store `0xDEADBEEF` in an `unsigned int` and then read `bytes[0]` from a union overlaying it with `unsigned char bytes[4]`, what value do you get?

you get 0xEF

---

**Q16.** What is the XOR swap trick? Write it out and explain why it works. What is one situation where it fails?

(x^=y)(y^=x)(x^=y)

its magic.

X
Q16 — "Its magic" is not an explanation 😄 The reason it works: XOR is its own inverse. x^y^y = x so each step cancels out the previous encoding. It fails when x and y are the same variable — x ^= x gives 0, destroying the value.

---

**Q17.** Given that IEEE 754 float uses 1 sign bit, 8 exponent bits, and 23 fraction bits, what float value would sign=0, exponent=127, fraction=0 represent? (Hint: the exponent is biased by 127.)

0x01000000 = 128

X
Q17 — The answer is 1.0, not 128. Exponent 127 with bias 127 = actual exponent 0, so 1.0 * 2^0 = 1.0. Sign=0 means positive.

---

**Q18.** What does the following expression produce and what is it commonly used for?

```c
~(~0u << n)
```
it produces a bitmask of n bits starting from the least significant bit. commonly
used for pulling n bits from an object.

---

**Q19.** Write an expression that extracts bits 7 through 4 (inclusive) from an `unsigned char` variable `c`, returning them as a value from 0 to 15.

(c >> 4 & 0x0F)

---

**Q20.** What is the difference between these two operations and when would you use each?

```c
i |= (1 << n);   // (a)
i &= ~(1 << n);  // (b)
```

i |= (1 << n); sets a bit.
1 &= ~(1 << n); clears a bit.

---

*20 questions — Chapter 20: Low-Level Programming*
