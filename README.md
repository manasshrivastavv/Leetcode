# LeetCode Solutions in C

A collection of C reference solutions for the 50 problems in my shared LeetCode activity history.

**50 solutions** · 39 Easy · 10 Medium · 1 Hard

The LeetCode profile summary showed 63 solved problems on December 14, 2026. This collection covers the 50 problems visible in the shared activity list. The implementations are reference solutions prepared for this collection.

## Solutions

| # | Problem | Difficulty | Approach | Time | Space | Code |
| ---: | --- | --- | --- | --- | --- | --- |
| 3 | [Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/) | Medium | Sliding window and last position | O(n) | O(1) | [C](Medium/0003-longest-substring-without-repeating-characters.c) |
| 9 | [Palindrome Number](https://leetcode.com/problems/palindrome-number/) | Easy | Reverse half of the digits | O(log x) | O(1) | [C](Easy/0009-palindrome-number.c) |
| 11 | [Container With Most Water](https://leetcode.com/problems/container-with-most-water/) | Medium | Two pointers | O(n) | O(1) | [C](Medium/0011-container-with-most-water.c) |
| 26 | [Remove Duplicates from Sorted Array](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) | Easy | Read and write pointers | O(n) | O(1) | [C](Easy/0026-remove-duplicates-from-sorted-array.c) |
| 27 | [Remove Element](https://leetcode.com/problems/remove-element/) | Easy | Read and write pointers | O(n) | O(1) | [C](Easy/0027-remove-element.c) |
| 33 | [Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array/) | Medium | Binary search on sorted halves | O(log n) | O(1) | [C](Medium/0033-search-in-rotated-sorted-array.c) |
| 53 | [Maximum Subarray](https://leetcode.com/problems/maximum-subarray/) | Medium | Kadane's algorithm | O(n) | O(1) | [C](Medium/0053-maximum-subarray.c) |
| 55 | [Jump Game](https://leetcode.com/problems/jump-game/) | Medium | Greedy farthest reach | O(n) | O(1) | [C](Medium/0055-jump-game.c) |
| 66 | [Plus One](https://leetcode.com/problems/plus-one/) | Easy | Propagate carry | O(n) | O(n) | [C](Easy/0066-plus-one.c) |
| 118 | [Pascal's Triangle](https://leetcode.com/problems/pascals-triangle/) | Easy | Build each row from the previous row | O(n²) | O(n²) | [C](Easy/0118-pascals-triangle.c) |
| 121 | [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | Easy | Running minimum price | O(n) | O(1) | [C](Easy/0121-best-time-to-buy-and-sell-stock.c) |
| 125 | [Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) | Easy | Two pointers and character filtering | O(n) | O(1) | [C](Easy/0125-valid-palindrome.c) |
| 144 | [Binary Tree Preorder Traversal](https://leetcode.com/problems/binary-tree-preorder-traversal/) | Easy | Recursive preorder traversal | O(n) | O(n) | [C](Easy/0144-binary-tree-preorder-traversal.c) |
| 169 | [Majority Element](https://leetcode.com/problems/majority-element/) | Easy | Boyer–Moore voting | O(n) | O(1) | [C](Easy/0169-majority-element.c) |
| 189 | [Rotate Array](https://leetcode.com/problems/rotate-array/) | Medium | Three reversals | O(n) | O(1) | [C](Medium/0189-rotate-array.c) |
| 203 | [Remove Linked List Elements](https://leetcode.com/problems/remove-linked-list-elements/) | Easy | Dummy head and pointer rewiring | O(n) | O(1) | [C](Easy/0203-remove-linked-list-elements.c) |
| 209 | [Minimum Size Subarray Sum](https://leetcode.com/problems/minimum-size-subarray-sum/) | Medium | Sliding window | O(n) | O(1) | [C](Medium/0209-minimum-size-subarray-sum.c) |
| 228 | [Summary Ranges](https://leetcode.com/problems/summary-ranges/) | Easy | Scan consecutive runs | O(n) | O(n) | [C](Easy/0228-summary-ranges.c) |
| 238 | [Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) | Medium | Prefix and suffix products | O(n) | O(n) | [C](Medium/0238-product-of-array-except-self.c) |
| 239 | [Sliding Window Maximum](https://leetcode.com/problems/sliding-window-maximum/) | Hard | Monotonic deque of indices | O(n) | O(n) | [C](Hard/0239-sliding-window-maximum.c) |
| 283 | [Move Zeroes](https://leetcode.com/problems/move-zeroes/) | Easy | Stable compaction | O(n) | O(1) | [C](Easy/0283-move-zeroes.c) |
| 344 | [Reverse String](https://leetcode.com/problems/reverse-string/) | Easy | Two pointers | O(n) | O(1) | [C](Easy/0344-reverse-string.c) |
| 349 | [Intersection of Two Arrays](https://leetcode.com/problems/intersection-of-two-arrays/) | Easy | Bounded membership lookup | O(n + m + R) | O(R) | [C](Easy/0349-intersection-of-two-arrays.c) |
| 412 | [Fizz Buzz](https://leetcode.com/problems/fizz-buzz/) | Easy | Divisibility checks | O(n) | O(n) | [C](Easy/0412-fizz-buzz.c) |
| 414 | [Third Maximum Number](https://leetcode.com/problems/third-maximum-number/) | Easy | Three distinct maxima | O(n) | O(1) | [C](Easy/0414-third-maximum-number.c) |
| 485 | [Max Consecutive Ones](https://leetcode.com/problems/max-consecutive-ones/) | Easy | Track current streak | O(n) | O(1) | [C](Easy/0485-max-consecutive-ones.c) |
| 525 | [Contiguous Array](https://leetcode.com/problems/contiguous-array/) | Medium | Prefix balance and first occurrence | O(n) | O(n) | [C](Medium/0525-contiguous-array.c) |
| 560 | [Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/) | Medium | Prefix sums and hash table | O(n) expected | O(n) | [C](Medium/0560-subarray-sum-equals-k.c) |
| 605 | [Can Place Flowers](https://leetcode.com/problems/can-place-flowers/) | Easy | Greedy placement | O(n) | O(1) | [C](Easy/0605-can-place-flowers.c) |
| 704 | [Binary Search](https://leetcode.com/problems/binary-search/) | Easy | Iterative binary search | O(log n) | O(1) | [C](Easy/0704-binary-search.c) |
| 905 | [Sort Array By Parity](https://leetcode.com/problems/sort-array-by-parity/) | Easy | Two pointers | O(n) | O(n) | [C](Easy/0905-sort-array-by-parity.c) |
| 977 | [Squares of a Sorted Array](https://leetcode.com/problems/squares-of-a-sorted-array/) | Easy | Two pointers from the ends | O(n) | O(n) | [C](Easy/0977-squares-of-a-sorted-array.c) |
| 1295 | [Find Numbers with Even Number of Digits](https://leetcode.com/problems/find-numbers-with-even-number-of-digits/) | Easy | Count decimal digits | O(n log M) | O(1) | [C](Easy/1295-find-numbers-with-even-number-of-digits.c) |
| 1299 | [Replace Elements with Greatest Element on Right Side](https://leetcode.com/problems/replace-elements-with-greatest-element-on-right-side/) | Easy | Right-to-left running maximum | O(n) | O(n) | [C](Easy/1299-replace-elements-with-greatest-element-on-right-side.c) |
| 1346 | [Check If N and Its Double Exist](https://leetcode.com/problems/check-if-n-and-its-double-exist/) | Easy | Bounded lookup table | O(n + R) | O(R) | [C](Easy/1346-check-if-n-and-its-double-exist.c) |
| 1365 | [How Many Numbers Are Smaller Than the Current Number](https://leetcode.com/problems/how-many-numbers-are-smaller-than-the-current-number/) | Easy | Counting and prefix totals | O(n + R) | O(n + R) | [C](Easy/1365-how-many-numbers-are-smaller-than-the-current-number.c) |
| 1431 | [Kids With the Greatest Number of Candies](https://leetcode.com/problems/kids-with-the-greatest-number-of-candies/) | Easy | Find maximum and compare | O(n) | O(n) | [C](Easy/1431-kids-with-the-greatest-number-of-candies.c) |
| 1450 | [Number of Students Doing Homework at a Given Time](https://leetcode.com/problems/number-of-students-doing-homework-at-a-given-time/) | Easy | Inclusive interval checks | O(n) | O(1) | [C](Easy/1450-number-of-students-doing-homework-at-a-given-time.c) |
| 1470 | [Shuffle the Array](https://leetcode.com/problems/shuffle-the-array/) | Easy | Interleave halves | O(n) | O(n) | [C](Easy/1470-shuffle-the-array.c) |
| 1486 | [XOR Operation in an Array](https://leetcode.com/problems/xor-operation-in-an-array/) | Easy | Iterative XOR | O(n) | O(1) | [C](Easy/1486-xor-operation-in-an-array.c) |
| 1512 | [Number of Good Pairs](https://leetcode.com/problems/number-of-good-pairs/) | Easy | Count equal elements seen so far | O(n) | O(1) | [C](Easy/1512-number-of-good-pairs.c) |
| 1672 | [Richest Customer Wealth](https://leetcode.com/problems/richest-customer-wealth/) | Easy | Row sums | O(m × n) | O(1) | [C](Easy/1672-richest-customer-wealth.c) |
| 1748 | [Sum of Unique Elements](https://leetcode.com/problems/sum-of-unique-elements/) | Easy | Counting | O(n) | O(1) | [C](Easy/1748-sum-of-unique-elements.c) |
| 1752 | [Check if Array Is Sorted and Rotated](https://leetcode.com/problems/check-if-array-is-sorted-and-rotated/) | Easy | Count circular drops | O(n) | O(1) | [C](Easy/1752-check-if-array-is-sorted-and-rotated.c) |
| 1800 | [Maximum Ascending Subarray Sum](https://leetcode.com/problems/maximum-ascending-subarray-sum/) | Easy | Running sum | O(n) | O(1) | [C](Easy/1800-maximum-ascending-subarray-sum.c) |
| 1822 | [Sign of the Product of an Array](https://leetcode.com/problems/sign-of-the-product-of-an-array/) | Easy | Count negative parity | O(n) | O(1) | [C](Easy/1822-sign-of-the-product-of-an-array.c) |
| 1913 | [Maximum Product Difference Between Two Pairs](https://leetcode.com/problems/maximum-product-difference-between-two-pairs/) | Easy | Track two minima and maxima | O(n) | O(1) | [C](Easy/1913-maximum-product-difference-between-two-pairs.c) |
| 1920 | [Build Array from Permutation](https://leetcode.com/problems/build-array-from-permutation/) | Easy | Double indexing | O(n) | O(n) | [C](Easy/1920-build-array-from-permutation.c) |
| 1929 | [Concatenation of Array](https://leetcode.com/problems/concatenation-of-array/) | Easy | Copy array twice | O(n) | O(n) | [C](Easy/1929-concatenation-of-array.c) |
| 2016 | [Maximum Difference Between Increasing Elements](https://leetcode.com/problems/maximum-difference-between-increasing-elements/) | Easy | Running minimum | O(n) | O(1) | [C](Easy/2016-maximum-difference-between-increasing-elements.c) |

Space includes returned output. In the table, (n) is the input length or problem size, (m) is the second input size or row count, (R) is the bounded value range, and (M) is the largest input number.

## Using the solutions

1. Open a problem using the table.
2. Select **C** in the LeetCode editor and paste the corresponding file.
3. Run the examples and submit when ready.

Each file contains the function for its own LeetCode problem. To compile a file locally without a driver, run from the repository folder:

```sh
gcc -std=c11 -Wall -Wextra -Werror -DLOCAL_BUILD -c Easy/0905-sort-array-by-parity.c -o solution.o
```

Use a separate test driver with `main` to run a solution locally. The `LOCAL_BUILD` flag enables the standalone node definitions in the tree and linked-list files.
