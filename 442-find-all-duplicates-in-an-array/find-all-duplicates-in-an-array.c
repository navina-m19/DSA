/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* findDuplicates(int* nums, int numsSize, int* returnSize) {
    int count=0;
    int*arr=malloc(numsSize*sizeof(int));
    int* freq=calloc(numsSize+1,sizeof(int));
    for(int i=0;i<numsSize;i++){
       freq[nums[i]]++;

    }
    for(int i=1;i<=numsSize;i++){
          if(freq[i]==2){
            arr[count]=i;
            count++;
          }
    }
    *returnSize=count;
    free(freq);
    return arr;
}