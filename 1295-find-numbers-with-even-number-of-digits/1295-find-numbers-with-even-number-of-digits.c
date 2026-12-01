int findNumbers(int* nums, int numsSize) {
    int count = 0;
    
    for (int i = 0; i < numsSize; ++i) {
        int digits = 0;
        int n = nums[i];
        while (n > 0) {
            n /= 10;
            digits++;
        }
        if (digits % 2 == 0) {
            count++;
        }
    }
    
    return count;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna