// LeetCode 1295 - Find Numbers with Even Number of Digits
// Count numbers whose decimal representation has an even number of digits.

int findNumbers(int* nums, int numsSize)
{
    int answer = 0;

    for (int i = 0; i < numsSize; i++) {
        int number = nums[i];
        int digits = 0;

        // Count digits by removing the last digit each time.
        while (number > 0) {
            digits++;
            number /= 10;
        }

        if (digits % 2 == 0) {
            answer++;
        }
    }

    return answer;
}
