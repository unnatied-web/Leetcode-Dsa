#include<string.h>
bool isAnagram(char* s, char* t) {
    int lens=strlen(s);
    int lent=strlen(t);
    if(lens!=lent) return false;

    int freq[26]={0};
    for(int i=0;i<lens;i++){
        freq[s[i]-'a']++;
        freq[t[i]-'a']--;
    }
    for(int i=0;i<26;i++){
        if(freq[i]!=0){
            return false;
        }
    }
    return true;
    
}