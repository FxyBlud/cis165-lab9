# cis165-lab9

Course section: CIS-165-B030

## Plan: reverse_array.cpp
- Fill an integer (int) array with random values using the textbook rand() and loop approach.
- Reverse the order of numbers in the array you just populated
- Display what the array was before & after reversal.

Rules:
- Have a constant variable reflecting the size for the array.
- Document (turn it into a variable) the size of the array, and the range of the randomization you chose to go with.
- When reversing, you have to be careful not to go past a half way point so that you don't reverse stuff again. So I guess I need the midpoint of the index.
- One array only, print what it was before first, program the operation, and print the results of it.
- A temporary variable is required for capture and transportation between indexs.
- Required Headers: <iostream>, <cstdlib>, and <ctime>.
- Extra actions required: srand(time(0)) and rand().
- Assignment says no swap funciton, library reverse function, nor a second array for the reversal.
- Loop required: Just 'for {}'.

Variables:

SIZE = 23;
MAX_RANGE = 1000;
MIN_RANGE = 30;


## How to compile and run
[the method you actually used, e.g. g++ or OnlineGDB]
g++ -std=c++17 -Wall -Wextra reverse_array.cpp -o reverse_array
./reverse_array

or import into a https://www.onlinegdb.com/ compiler.

## Size and random range
SIZE = 23, No specific reason as to why I chose it other than it being an odd number.
Values range from 30 to 1000, made with rand() % (MAX_RANGE - MIN_RANGE + 1) + MIN_RANGE, because I have not tried to figure out how to make a minimum range other than 1 until now.

## Tests

| Test | Starting data | Expected result | Actual output | Match? |
|---|---|---|---|---|
| Lab example | [1,4,9,16,9,7,4,9,11] | [11,9,4,7,9,16,9,4,1] | [11,9,4,7,9,16,9,4,1] | Y |
| Even length (SIZE 4) | [1,2,3,4] | [4,3,2,1] | [4,3,2,1] | Y |
| Single element (SIZE 1) | [5] | [5] | [5] | Y |
| My own (repeats/negatives) | [4,1,7,7,9,3,6] | [6,3,9,7,7,1,4] | [6,3,9,7,7,1,4] | Y |
| Final random run | 830 465 977 915 87 567 313 712 973 116 794 730 130 994 540 231 450 142 465 737 728 35 428 | 428 35 728 737 465 142 450 231 540 994 130 730 794 116 973 712 313 567 87 915 977 465 830 | 428 35 728 737 465 142 450 231 540 994 130 730 794 116 973 712 313 567 87 915 977 465 830 | Y |

Corrections: [any error you fixed and the rerun, or "None"]
Restored after testing: [e.g. "Set SIZE back to 23 and put the rand() fill loop back"]

## Explanation
1. How do you pair the left and right indices, and where does the loop stop?
  Pair left with its opposite index, right = SIZE - 1 - left. The loop stops when left reaches SIZE / 2; by then, every pair has been swapped, so the indices do not cross.

2. Trace the first two swaps in the nine-element example.
In the nine-element example, left 0 pairs with right 8, so the values 1 and 11 swap index places. Then left 1 pairs with right 7, so the values 4 and 9 swap too.

3. How is changing the array different from printing it backward?
Changing the array swaps its values in place, so the array itself is reversed. Printing it backward would only display the values in reverse order; the array in actuality would remain unchanged.

4. How did you check odd length, even length, and a single element?
I checked an odd-length array with the nine-element lab example and a seven-element example; the middle element stays in place. I checked an even-length array with four elements, which reverses all pairs. For a single element, there are no pairs to swap, so it stays unchanged.
