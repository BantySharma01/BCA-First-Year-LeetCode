// LeetCode 1512 - Number of Good Pairs
// A good pair has i < j and nums[i] == nums[j].

int numIdenticalPairs(int* nums, int numsSize)
{
    int pairs = 0;

    for (int i = 0; i < numsSize; i++) {
        // Start j at i + 1 so each pair is counted only once.
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] == nums[j]) {
                pairs++;
            }
        }
    }

    return pairs;
}
