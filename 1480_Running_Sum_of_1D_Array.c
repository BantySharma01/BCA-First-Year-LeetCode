// LeetCode 1480 - Running Sum of 1D Array
// Each position becomes the sum of all values up to that position.

#include <stdlib.h>

int* runningSum(int* nums, int numsSize, int* returnSize)
{
    int* answer = (int*)malloc(numsSize * sizeof(int));
    if (answer == NULL && numsSize > 0) {
        *returnSize = 0;
        return NULL;
    }

    int runningTotal = 0;

    for (int i = 0; i < numsSize; i++) {
        runningTotal += nums[i];
        answer[i] = runningTotal;
    }

    *returnSize = numsSize;
    return answer;
}
