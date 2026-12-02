// LeetCode 238 - Product of Array Except Self
// For each index, multiply every element except the element at that index.
// This solution does not use division.

#include <stdlib.h>

int* productExceptSelf(int* nums, int numsSize, int* returnSize)
{
    int* answer = (int*)malloc(numsSize * sizeof(int));
    if (answer == NULL && numsSize > 0) {
        *returnSize = 0;
        return NULL;
    }

    int prefixProduct = 1;

    // First pass: store product of all values to the left.
    for (int i = 0; i < numsSize; i++) {
        answer[i] = prefixProduct;
        prefixProduct *= nums[i];
    }

    int suffixProduct = 1;

    // Second pass: multiply by product of all values to the right.
    for (int i = numsSize - 1; i >= 0; i--) {
        answer[i] *= suffixProduct;
        suffixProduct *= nums[i];
    }

    *returnSize = numsSize;
    return answer;
}
