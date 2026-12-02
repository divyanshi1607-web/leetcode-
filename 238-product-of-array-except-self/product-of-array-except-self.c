int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int* answer = (int*)malloc(numsSize * sizeof(int));
    *returnSize = numsSize;

    long long prefix = 1;
    for (int i = 0; i < numsSize; i++) {
        answer[i] = (int)prefix;
        prefix *= nums[i];
    }

    long long suffix = 1;
    for (int i = numsSize - 1; i >= 0; i--) {
        answer[i] = (int)(answer[i] * suffix);
        suffix *= nums[i];
    }

    return answer;
}