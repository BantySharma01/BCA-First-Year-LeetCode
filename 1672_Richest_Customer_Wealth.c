// LeetCode 1672 - Richest Customer Wealth
// Each row represents one customer; add each row and find the largest total.

int maximumWealth(int** accounts, int accountsSize, int* accountsColSize)
{
    int maximum = 0;

    for (int row = 0; row < accountsSize; row++) {
        int wealth = 0;

        for (int col = 0; col < accountsColSize[row]; col++) {
            wealth += accounts[row][col];
        }

        if (wealth > maximum) {
            maximum = wealth;
        }
    }

    return maximum;
}
