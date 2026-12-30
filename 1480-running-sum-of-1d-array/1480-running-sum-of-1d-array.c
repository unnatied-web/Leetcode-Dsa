
#include<stdlib.h>
int*runningSum(int *nums,int numsSize,int *returnSize){
    if(numsSize==0){
        *returnSize=0;
        return NULL;
    }
    int* res= (int*)malloc(numsSize*sizeof(int));
    *returnSize=numsSize;
    res[0]=nums[0];
    for(int i=1;i<numsSize;i++){
        res[i]=res[i-1]+nums[i];
    }
    return res;
}
