int findNumbers(int* nums, int numsSize) {
    int evenCount = 0;

    for (int i = 0; i < numsSize; i++) {
        int n = nums[i];
        int digits = 0;

        if (n == 0) {
            digits = 1;
        } else {
            if (n < 0) {
                n = -n;
            }
            while (n > 0) {
                n /= 10;
                digits++;
            }
        }

        if (digits % 2 == 0) {
            evenCount++;
        }
    }

    return evenCount;
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna