# Longest Palindromic Substring (Medium)

Link:
https://leetcode.com/problems/longest-palindromic-substring/

## Approach

Used the expand-around-center technique. For each character, expanded around the center to find the longest palindrome.

## Complexity

- Time: O(n²)
- Space: O(1)

## Notes

This approach checks palindromes efficiently without generating all substrings.
