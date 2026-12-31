int change(int amount, int* coins, int coinsSize) {
    unsigned long long* dp= (unsigned long long*)calloc(amount+1,sizeof(unsigned long long));
    dp[0]=1;
    for(int i=0;i<coinsSize;i++){
        int coin=coins[i];
        for(int s=coin;s<=amount;s++){
            dp[s]+=dp[s-coin];
        }
    }
    int ans=(int)dp[amount];
    free(dp);
    return ans;
}