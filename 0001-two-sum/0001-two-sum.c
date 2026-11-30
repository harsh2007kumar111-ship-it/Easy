#include <stdlib.h>

typedef struct {
    int val;
    int idx;
} Pair;

int compare(const void* a, const void* b) {
    Pair* p1 = (Pair*)a;
    Pair* p2 = (Pair*)b;
    if (p1->val < p2->val) return -1;
    if (p1->val > p2->val) return 1;
    return 0;
}

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    Pair* arr = (Pair*)malloc(numsSize * sizeof(Pair));
    for (int i = 0; i < numsSize; i++) {
        arr[i].val = nums[i];
        arr[i].idx = i;
    }

    qsort(arr, numsSize, sizeof(Pair), compare);

    int left = 0;
    int right = numsSize - 1;
    int* result = NULL;
    *returnSize = 0;

    while (left < right) {
        int sum = arr[left].val + arr[right].val;
        if (sum == target) {
            result = (int*)malloc(2 * sizeof(int));
            result[0] = arr[left].idx;
            result[1] = arr[right].idx;
            *returnSize = 2;
            break;
        } else if (sum < target) {
            left++;
        } else {
            right--;
        }
    }

    free(arr);
    return result;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna