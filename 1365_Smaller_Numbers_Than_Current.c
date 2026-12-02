// LeetCode 1365 - How Many Numbers Are Smaller Than the Current Number
// For every value, count the array values strictly smaller than it.

#include <stdlib.h>

int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize)
{
    int* answer = (int*)malloc(numsSize * sizeof(int));
    if (answer == NULL && numsSize > 0) {
        *returnSize = 0;
        return NULL;
    }

    for (int i = 0; i < numsSize; i++) {
        int count = 0;

        for (int j = 0; j < numsSize; j++) {
            if (nums[j] < nums[i]) {
                count++;
            }
        }

        answer[i] = count;
    }

    *returnSize = numsSize;
    return answer;
}
