bool check(int* nums, int numsSize) {
    int drops=0;
    for(int i=0;i<numsSize;i++){
        if(nums[i]>nums[(i+1)%numsSize]){
            drops++;

        if(drops>1){
            return false;
        }
        }
    }
    return true;
    
}