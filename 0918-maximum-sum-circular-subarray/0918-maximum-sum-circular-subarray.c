int maxSubarraySumCircular(int* nums, int numsSize) {
    int total=0, curmax=0, curmin=0,maxsum=nums[0],minsum=nums[0];
    for(int i=0;i<numsSize;i++){
        int x=nums[i];
        if(curmax+x>x){
            curmax+=x;
        }
        else{
            curmax=x;
        }
        if(curmax>maxsum)
        maxsum=curmax;

        if(curmin+x<x)
        curmin+=x;
        else curmin=x;

        if(curmin<minsum)
        minsum=curmin;

        total+=x;
    }
    if(maxsum<0){
        return maxsum;
    }
    int wrapsum=total-minsum;
    if(wrapsum>maxsum){
        return wrapsum;
    }
    return maxsum;
    
}