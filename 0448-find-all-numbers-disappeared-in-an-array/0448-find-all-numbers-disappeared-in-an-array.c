#include <stdlib.h>

// Finds all numbers in [1..numsSize] missing from 'nums'.
// Uses the negative sign directly inside 'nums' as a visited flag (O(1) extra space).
int* findDisappearedNumbers(int* nums, int numsSize, int* returnSize) {
    // Pass 1: For every value present, mark its home index (val - 1) as negative
    for (int i = 0; i < numsSize; i++) {
        // Strip the sign first, because an earlier step may have negated nums[i]
        int val = nums[i];
        if (val < 0) {
            val = -val;
        }

        int idx = val - 1; // Maps value 1..n -> valid index 0..n-1

        // Only negate if still positive: flipping twice on duplicates resets the flag
        if (nums[idx] > 0) {
            nums[idx] = -nums[idx];
        }
    }

    // Pass 2: Any slot still positive was never visited -> (i + 1) is missing
    int* res = (int*)malloc(numsSize * sizeof(int));
    int k = 0; // Write pointer & count of missing numbers collected

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] > 0) {
            res[k] = i + 1;
            k++;
        }
    }

    *returnSize = k; // Tell LeetCode how many entries in 'res' are valid
    return res;
}
