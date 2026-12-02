// LeetCode 15 - 3Sum
// Return all unique triplets whose sum is zero.
// Approach: sort, then use one fixed index and two moving pointers.

#include <stdlib.h>

static int compareInts(const void* first, const void* second)
{
    int a = *(const int*)first;
    int b = *(const int*)second;
    return (a > b) - (a < b); // Avoid subtraction overflow.
}

int** threeSum(int* nums, int numsSize, int* returnSize,
               int** returnColumnSizes)
{
    *returnSize = 0;
    *returnColumnSizes = NULL;

    if (numsSize < 3) {
        return NULL;
    }

    qsort(nums, numsSize, sizeof(int), compareInts);

    // Start with a small result buffer and grow it only when needed.
    int capacity = 8;
    int** answer = (int**)malloc(capacity * sizeof(int*));
    int* columnSizes = (int*)malloc(capacity * sizeof(int));

    if (answer == NULL || columnSizes == NULL) {
        free(answer);
        free(columnSizes);
        return NULL;
    }

    for (int i = 0; i < numsSize - 2; i++) {
        // Skip repeated fixed values to avoid duplicate triplets.
        if (i > 0 && nums[i] == nums[i - 1]) {
            continue;
        }

        int left = i + 1;
        int right = numsSize - 1;

        while (left < right) {
            long long total = (long long)nums[i] + nums[left] + nums[right];

            if (total < 0) {
                left++;       // Need a larger sum.
            } else if (total > 0) {
                right--;      // Need a smaller sum.
            } else {
                // Grow the result arrays if they are full.
                if (*returnSize == capacity) {
                    int newCapacity = capacity * 2;
                    int** biggerAnswer =
                        (int**)realloc(answer, newCapacity * sizeof(int*));
                    if (biggerAnswer == NULL) {
                        for (int k = 0; k < *returnSize; k++) {
                            free(answer[k]);
                        }
                        free(answer);
                        free(columnSizes);
                        *returnSize = 0;
                        return NULL;
                    }
                    answer = biggerAnswer;

                    int* biggerColumns =
                        (int*)realloc(columnSizes, newCapacity * sizeof(int));
                    if (biggerColumns == NULL) {
                        for (int k = 0; k < *returnSize; k++) {
                            free(answer[k]);
                        }
                        free(answer);
                        free(columnSizes);
                        *returnSize = 0;
                        return NULL;
                    }
                    columnSizes = biggerColumns;
                    capacity = newCapacity;
                }

                answer[*returnSize] = (int*)malloc(3 * sizeof(int));
                if (answer[*returnSize] == NULL) {
                    for (int k = 0; k < *returnSize; k++) {
                        free(answer[k]);
                    }
                    free(answer);
                    free(columnSizes);
                    *returnSize = 0;
                    return NULL;
                }

                answer[*returnSize][0] = nums[i];
                answer[*returnSize][1] = nums[left];
                answer[*returnSize][2] = nums[right];
                columnSizes[*returnSize] = 3;
                (*returnSize)++;

                left++;
                right--;

                // Skip duplicate values at both pointers.
                while (left < right && nums[left] == nums[left - 1]) {
                    left++;
                }
                while (left < right && nums[right] == nums[right + 1]) {
                    right--;
                }
            }
        }
    }

    *returnColumnSizes = columnSizes;
    return answer;
}
