# String to Integer (atoi) (Medium)

Link:
https://leetcode.com/problems/string-to-integer-atoi/

## Approach

First ignore leading spaces, then determine the sign using '+' or '-'. Read digits one by one and build the number while checking for 32-bit integer overflow. Stop when a non-digit character is encountered.

## Complexity

- Time: O(n)
- Space: O(1)

## Notes

Learnt how string parsing works and how to safely handle integer overflow while converting a string into a number.
