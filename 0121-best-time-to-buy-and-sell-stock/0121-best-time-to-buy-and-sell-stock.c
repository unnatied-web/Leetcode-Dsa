int maxProfit(int* prices, int pricesSize) {
    if(pricesSize<=1){
        return 0;
    }
    int min=prices[0];
    int bestp=0;
    for(int i=1;i<pricesSize;i++){
        if(min>prices[i])
        min=prices[i];
    else{
        int profit=prices[i]-min;
        if(profit>bestp){
            bestp=profit;
        }
    }
    }
    return bestp;
}