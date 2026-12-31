int waysToSplitArray(int* nums, int numsSize) {
    long long total=0;
    for(int i=0;i<numsSize;i++){
        total+=nums[i];
    }
    long long leftsum=0;
    int ways=0;
    for(int i=0;i<numsSize-1;i++){
        leftsum+=nums[i];
        long long rightsum=total-leftsum;

        if(leftsum>=rightsum) ways++;
    }
    return ways;
}