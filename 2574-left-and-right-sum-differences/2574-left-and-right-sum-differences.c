/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* leftRightDifference(int* nums, int numsSize, int* returnSize) {
    int* res=(int*)malloc(numsSize*sizeof(int));
    *returnSize=numsSize;
    int leftsum=0;
    for(int i=0;i<numsSize;i++){
        res[i]=leftsum;
        leftsum+=nums[i];
    }
    int rightsum=0;
    for(int i=numsSize-1;i>=0;i--){
        int diff=res[i]-rightsum;
        if(diff<0){
            diff=-diff;
        }
        res[i]=diff;
        rightsum+=nums[i];
    }
    return res;
}