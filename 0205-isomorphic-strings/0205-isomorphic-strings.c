bool isIsomorphic(char* s, char* t) {
    int mapst[128]={0};
    int mapts[128]={0};
    for(int i=0;s[i]!='\0';i++){
        unsigned char a=s[i];
        unsigned char b=t[i];
        if(mapst[a]==0 && mapts[b]==0){
            mapst[a]=b;
            mapts[b]=a;

        } else if(mapst[a]!=b || mapts[b]!=a){ return false;}
    }
    return true;
}