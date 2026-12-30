int maximumDifference(int* nums, int numsSize) {
    int minval=nums[0];
    int maxdiff=-1;
    for(int i=1;i<numsSize;i++){
        if(nums[i]>minval){
            int diff=nums[i]-minval;
            if(diff>maxdiff){
                maxdiff=diff;
            }
        }else{
            minval=nums[i];
        }
    }
    return maxdiff;
}