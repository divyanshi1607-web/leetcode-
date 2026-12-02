int findNumbers(int* nums, int numsSize) {
    int count = 0;
    for (int i = 0; i < numsSize; i++) {
        int value = nums[i];
        int digits = 0;

        if (value == 0) {
            digits = 1;
        } else {
            if (value < 0) value = -value;
            while (value > 0) {
                digits++;
                value /= 10;
            }
        }
        if (digits % 2 == 0) {
            count++;
        }
    }
    return count;
}