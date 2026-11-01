int minMoves(int* nums, int numsSize) {
    int sum=0;
    int min=1000000001;
    for (int i=0; i<numsSize; i++) {
        if (nums[i]<min) {
            min=nums[i];
        }
        sum+=nums[i];
    }
    return sum-(numsSize*min);
}