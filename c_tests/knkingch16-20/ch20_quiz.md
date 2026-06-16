# C Programming Quiz — Chapter 20: Low-Level Programming

---

**Q1.** What is the result of `5 & 3`, `5 | 3`, and `5 ^ 3`? Show your work in binary.

---

**Q2.** What is the difference between `>>` applied to a signed vs unsigned integer? Why does it matter?

---

**Q3.** Why should you always use unsigned integers when doing bitwise operations in C?

---

**Q4.** What is the value of the expression `1 << 3`? What about `1 << 31` on a 32-bit signed int — is this well defined?

---

**Q5.** Write a single expression (no if statements) that returns 1 if bit `n` of variable `i` is set, and 0 if it is not.

---

**Q6.** Write expressions to:
- a) Set bit 5 of `i`
- b) Clear bit 5 of `i`
- c) Toggle bit 5 of `i`

---

**Q7.** What is a bitmask? Give an example of creating and using one to extract the lower nibble (4 bits) of a byte.

---

**Q8.** What is the difference between `~0` and `~0u`? When does the difference matter?

---

**Q9.** Explain what `!!x` does in C and why it is useful in bitwise programming.

---

**Q10.** What is wrong with the following code and how do you fix it?

```c
unsigned int i = 0xFF;
if (i & 0x0F == 0x0F)
    printf("lower nibble is all ones\n");
```

---

**Q11.** What is a bit field in C? What are the rules for declaring one?

---

**Q12.** Why should bit fields almost always be declared as `unsigned int` rather than `int`?

---

**Q13.** True or false: Bit field ordering within a struct is guaranteed by the C standard. Justify your answer.

---

**Q14.** What is endianness and why does it matter when using unions to view the same memory as different types?

---

**Q15.** On a little-endian system, if you store `0xDEADBEEF` in an `unsigned int` and then read `bytes[0]` from a union overlaying it with `unsigned char bytes[4]`, what value do you get?

---

**Q16.** What is the XOR swap trick? Write it out and explain why it works. What is one situation where it fails?

---

**Q17.** Given that IEEE 754 float uses 1 sign bit, 8 exponent bits, and 23 fraction bits, what float value would sign=0, exponent=127, fraction=0 represent? (Hint: the exponent is biased by 127.)

---

**Q18.** What does the following expression produce and what is it commonly used for?

```c
~(~0u << n)
```

---

**Q19.** Write an expression that extracts bits 7 through 4 (inclusive) from an `unsigned char` variable `c`, returning them as a value from 0 to 15.

---

**Q20.** What is the difference between these two operations and when would you use each?

```c
i |= (1 << n);   // (a)
i &= ~(1 << n);  // (b)
```

---

*20 questions — Chapter 20: Low-Level Programming*
