/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 #include<stdio.h>
int* sortArrayByParity(int* nums, int numsSize, int* returnSize) {
    
    int* res= (int*)malloc(numsSize*sizeof(int));
    *returnSize=numsSize;
    int left=0; int right=numsSize-1;
 for(int i=0;i<numsSize;i++){
    if(nums[i]%2==0){
        res[left]=nums[i];
        left++;
    }
    else{
        res[right]=nums[i];
        right--;
    }
 }
 return res;
    
}