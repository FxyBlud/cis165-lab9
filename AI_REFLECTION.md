# AI Reflection

**Tools:** I used Claude. I used it to confirm my explanation/understanding on how swapping with a temporary variable works and the reversal loop stops at the midpoint. But I needed help on how to set a random range that doesn't start at 1, I also requested it to make a skeleton ofr my README.

**One decision:** My plan said the loop should stop at "half the max index." Claude showed me that with SIZE 4, half the max index is (4 - 1) / 2 = 1, so only one swap happens and [1,2,3,4] would end as [4,2,3,1]. I changed my loop to run while left < SIZE / 2, which gives 2 swaps for SIZE 4 and 11 swaps for SIZE 23. [Say in your words why you accepted it.]

**Specific check:** I set SIZE to 4 with the array [1,2,3,4] and wrote the expected result [4,3,2,1] before running. The output matched, which showed the loop handles even lengths without skipping the middle pair. I then restored SIZE to 23 and the rand() fill loop.

**Learning:** I noe understand the tools behind reversing numbers with array indexes, as well as setting a range on randomizations with the minimum value being something other than 1. I still need to practice general reordering of arrays.
