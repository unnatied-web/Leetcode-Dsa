/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 #include<stdlib.h>

int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    
    int *res=(int*)malloc(numsSize*sizeof(int));
    *returnSize=numsSize;

    int leftprod=1;
    for(int i=0;i<numsSize;i++){
        res[i]=leftprod;
        leftprod=leftprod*nums[i];
    }
    int rightprod=1;
    for(int i=numsSize-1;i>=0;i--){
        res[i]*=rightprod;
        rightprod*=nums[i];
    }
    return res;
}