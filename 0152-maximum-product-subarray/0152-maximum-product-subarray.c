int maxProduct(int* nums, int numsSize) {
    int cur=1;
    int max=nums[0];
    for(int i=0;i<numsSize;i++){
        cur*=nums[i];
        if(cur>max){
            max=cur;
        }
        if(cur==0){
            cur=1;
        }
    }
    cur=1;
    for(int i=numsSize-1;i>=0;i--){
        cur*=nums[i];
        if(cur>max){
            max=cur;
        }
        if(cur==0){
            cur=1;
        }
    }
    return max;
}