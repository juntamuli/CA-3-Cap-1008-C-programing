/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;
    int *ans = (int *)malloc(*returnSize * sizeof(int));

    if (ans == NULL) return NULL;

    int index = 0;
    int count = 0;

    while (index < numsSize) {
        for (int i = 0; i < numsSize; i++) {
            if (nums[index] > nums[i]) count += 1;
        }

        ans[index] = count;
        count = 0;
        index++;
    }

    return ans;
}