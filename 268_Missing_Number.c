// LeetCode 268 - Missing Number
// Values are from 0 to n, with exactly one value missing.

int missingNumber(int* nums, int numsSize)
{
    // Sum of all integers from 0 through n is n * (n + 1) / 2.
    int n = numsSize;
    int expectedSum = n * (n + 1) / 2;
    int actualSum = 0;

    for (int i = 0; i < numsSize; i++) {
        actualSum += nums[i];
    }

    return expectedSum - actualSum;
}
