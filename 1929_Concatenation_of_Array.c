// LeetCode 1929 - Concatenation of Array
// Make a new array that contains nums followed by nums again.

#include <stdlib.h>

int* getConcatenation(int* nums, int numsSize, int* returnSize)
{
    int* answer = (int*)malloc(2 * numsSize * sizeof(int));
    if (answer == NULL && numsSize > 0) {
        *returnSize = 0;
        return NULL;
    }

    for (int i = 0; i < numsSize; i++) {
        answer[i] = nums[i];
        answer[i + numsSize] = nums[i];
    }

    *returnSize = 2 * numsSize;
    return answer;
}
