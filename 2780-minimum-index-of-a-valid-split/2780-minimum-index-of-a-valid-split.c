int minimumIndex(int* nums, int numsSize) {
    int cand=nums[0];
    int count=0;
    for(int i=0;i<numsSize;i++){
        if(count==0){
            cand=nums[i];
        }
        if(nums[i]==cand){
            count++;
        }else{
            count--;
        }
    }
    int total=0;
    for(int i=0;i<numsSize;i++){
        if(nums[i]==cand){
            total++;
        }
    }
    int leftcount=0;
    for(int i=0;i<numsSize-1;i++) {
        if(nums[i]==cand){
            leftcount++;
            
        }
        int leftlen=i+1;
        int rightcount=total-leftcount;
        int rightlen=numsSize-leftlen;

        if(leftcount*2>leftlen && rightcount*2>rightlen){
            return i;
        }
    }
    return -1;
}