# Reverse Integer (Medium)

Link:
https://leetcode.com/problems/reverse-integer/

## Approach

Extract digits one by one using the modulo (%) operator and build the reversed number. Before adding each digit, check whether the result exceeds the 32-bit signed integer range.

## Complexity

- Time: O(log n)
- Space: O(1)

## Notes

Learnt how to handle integer overflow while reversing a number without using 64-bit integers. Used mathematical operations instead of converting the number to a string.
