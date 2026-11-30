<p align="center"><img src="https://algorithmxlr8.io/logo-mark.png" width="56" alt="AlgorithmXlr8.io logo" /></p>
<h3 align="center">AlgorithmXlr8.io</h3>
<p align="center"><sub>Solved and synced automatically from <a href="https://algorithmxlr8.io">AlgorithmXlr8.io</a></sub></p>

---

# Reverse a String

**Difficulty:** `Easy`

## Problem

Write a function that reverses a string. On LeetCode the input string is given as an array of characters s, and you must reverse it by modifying the input array in-place with O(1) extra memory.

Here the string is read as one whole line. Every character of the line is part of s, including spaces and punctuation, and the reversal is done character by character: the first character becomes the last, the second becomes the second to last, and so on. Letter case is not changed, so "Hannah" becomes "hannaH", not a palindrome. A string with one character stays the same.

The in-place way is to keep one pointer at the start and one at the end, swap the two characters, and move both pointers toward the middle until they meet.

Input format: a single line containing the string s.

Output format: print the reversed string on one line.

## Examples

### Example 1

**Input**
```
s = "hello"
```
**Output**
```
olleh
```

**Explanation:** Reading "hello" from the last character to the first gives o, l, l, e, h, which is "olleh".

### Example 2

**Input**
```
s = "Hannah"
```
**Output**
```
hannaH
```

**Explanation:** The capital H moves from the front to the back and the lowercase h moves to the front. Case is kept, so the result is "hannaH".

### Example 3

**Input**
```
s = "Programming"
```
**Output**
```
gnimmargorP
```

**Explanation:** Swapping characters from both ends toward the middle turns "Programming" into "gnimmargorP".

---

Solved on [AlgorithmXlr8.io](https://algorithmxlr8.io/solve-dsa/reverse-a-string).