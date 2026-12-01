
# 1201. Ugly Number III

## Problem
Find the nth positive integer divisible by a, b, or c.

## Approach
Binary Search + LCM + Inclusion-Exclusion Principle.

## Algorithm
1. Calculate pairwise LCM values.
2. Calculate LCM of all three numbers.
3. Apply binary search from 1 to 2 billion.
4. Count numbers divisible by a, b, or c.
5. If count >= n, move left.
6. Otherwise, move right.
7. Return the answer.

## Example
Input: n = 3, a = 2, b = 3, c = 5
Output: 4

## Complexity
Time: O(log(2 * 10^9))
Space: O(1)

## Language
C++17
