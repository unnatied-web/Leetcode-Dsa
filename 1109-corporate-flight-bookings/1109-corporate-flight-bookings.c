/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 #include<stdlib.h>
int* corpFlightBookings(int** bookings, int bookingsSize, int* bookingsColSize, int n, int* returnSize) {
    int* res=(int*)calloc(n,sizeof(int));
    *returnSize=n;
    for(int i=0;i<bookingsSize;i++){
        int first=bookings[i][0];
        int last=bookings[i][1];
        int seats=bookings[i][2];

        res[first-1]+=seats;
        if(last<n)
        res[last]-=seats;
    }
    for(int i=1;i<n;i++){
        res[i]+=res[i-1];
    }
    return res;

}