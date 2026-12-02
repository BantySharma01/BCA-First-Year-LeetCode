# BCA First Year - LeetCode Problems (C)

Beginner-friendly C solutions for the problems listed in the supplied
`BCA_First_Year_LeetCode_Problems.xlsx` workbook.

## Folder structure

- `Easy/` - 9 problems
- `Medium/` - 5 problems
- `Hard/` - 2 problems

**Total listed problems: 16.** The workbook's Summary sheet says 25
(10 Easy, 10 Medium, 5 Hard), but its problem-list sheet contains 16 rows:
9 Easy, 5 Medium, and 2 Hard. This repository follows the actual problem list.

## How to use on LeetCode

1. Open the problem link in the corresponding source file or use the links below.
2. Select **C** as the language.
3. Copy the function solution from the `.c` file into the LeetCode editor.
4. Submit and check the result.

LeetCode supplies its own test harness, so these files generally contain the
required function rather than a `main()` function. Some questions return
dynamically allocated arrays; the returned size is supplied through
`returnSize`, as required by LeetCode's C interface.

## Problem list

### Easy

| No. | Problem | File |
|---:|---|---|
| 2235 | [Add Two Integers](https://leetcode.com/problems/add-two-integers/) | `Easy/2235_Add_Two_Integers.c` |
| 2469 | [Convert the Temperature](https://leetcode.com/problems/convert-the-temperature/) | `Easy/2469_Convert_the_Temperature.c` |
| 412 | [Fizz Buzz](https://leetcode.com/problems/fizz-buzz/) | `Easy/412_Fizz_Buzz.c` |
| 1480 | [Running Sum of 1D Array](https://leetcode.com/problems/running-sum-of-1d-array/) | `Easy/1480_Running_Sum_of_1D_Array.c` |
| 1672 | [Richest Customer Wealth](https://leetcode.com/problems/richest-customer-wealth/) | `Easy/1672_Richest_Customer_Wealth.c` |
| 1365 | [How Many Numbers Are Smaller Than the Current Number](https://leetcode.com/problems/how-many-numbers-are-smaller-than-the-current-number/) | `Easy/1365_Smaller_Numbers_Than_Current.c` |
| 1295 | [Find Numbers with Even Number of Digits](https://leetcode.com/problems/find-numbers-with-even-number-of-digits/) | `Easy/1295_Find_Numbers_with_Even_Number_of_Digits.c` |
| 1929 | [Concatenation of Array](https://leetcode.com/problems/concatenation-of-array/) | `Easy/1929_Concatenation_of_Array.c` |
| 1512 | [Number of Good Pairs](https://leetcode.com/problems/number-of-good-pairs/) | `Easy/1512_Number_of_Good_Pairs.c` |

### Medium

| No. | Problem | File |
|---:|---|---|
| 121 | [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | `Medium/121_Best_Time_to_Buy_and_Sell_Stock.c` |
| 217 | [Contains Duplicate](https://leetcode.com/problems/contains-duplicate/) | `Medium/217_Contains_Duplicate.c` |
| 283 | [Move Zeroes](https://leetcode.com/problems/move-zeroes/) | `Medium/283_Move_Zeroes.c` |
| 125 | [Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) | `Medium/125_Valid_Palindrome.c` |
| 268 | [Missing Number](https://leetcode.com/problems/missing-number/) | `Medium/268_Missing_Number.c` |

### Hard

| No. | Problem | File |
|---:|---|---|
| 15 | [3Sum](https://leetcode.com/problems/3sum/) | `Hard/15_3Sum.c` |
| 238 | [Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) | `Hard/238_Product_of_Array_Except_Self.c` |

## Concepts practiced

Functions, arithmetic, loops, if-else, 1D arrays, 2D arrays, nested loops,
strings, character handling, sorting, two pointers, prefix products and
suffix products.

## Local compilation note

These are LeetCode function submissions, not standalone programs. To compile
one locally, create a small `main()` test harness and include the relevant
source file. Functions that return allocated memory should be freed by the
caller in a local test program.
