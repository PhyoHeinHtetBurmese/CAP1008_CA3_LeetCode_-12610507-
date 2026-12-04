void moveZeroes(int* nums, int numsSize) {
    int write = 0;   // next position to place a non-zero element

    // Pass 1: copy every non-zero element forward
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            nums[write++] = nums[i];
        }
    }

    // Pass 2: fill the remaining positions with zeros
    while (write < numsSize) {
        nums[write++] = 0;
    }
}