int bestClosingTime(char* customers) {
    int penalty=0;
    for(int i=0; customers[i]!='\0';i++){
        if(customers[i]=='Y'){
            penalty++;
        }
    }
    int best=0;
    int minpenalty=penalty;

    for(int i=0; customers[i]!='\0';i++){
        if(customers[i]=='Y'){
            penalty--;
        }else{
            penalty++;
        }
        if(penalty<minpenalty){
            minpenalty=penalty;
            best=i+1;
        }
    }
    return best;
}