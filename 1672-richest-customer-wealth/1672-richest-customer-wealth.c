int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int maxWealth = 0;

    for (int i = 0; i < accountsSize; i++) {
        int currentWealth = 0;
        for (int j = 0; j < accountsColSize[i]; j++) {
            currentWealth += accounts[i][j];
        }
        if (currentWealth > maxWealth) {
            maxWealth = currentWealth;
        }
    }

    return maxWealth;
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna