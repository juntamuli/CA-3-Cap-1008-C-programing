int* productExceptSelf(int* nums, int numsSize, int* returnSize) {

    *returnSize = numsSize;

    int* ans = (int*)malloc(numsSize * sizeof(int));

    int prefix = 1;

    // Calculate prefix products
    for (int i = 0; i < numsSize; i++) {
        ans[i] = prefix;
        prefix *= nums[i];
    }

    int suffix = 1;

    // Multiply by suffix products
    for (int i = numsSize - 1; i >= 0; i--) {
        ans[i] *= suffix;
        suffix *= nums[i];
    }

    return ans;
}
