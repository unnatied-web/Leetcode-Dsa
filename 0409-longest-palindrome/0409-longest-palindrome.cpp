class Solution {
public:
    int longestPalindrome(string s) {
        int freq[128]={0};
        for(int i=0;i<s.size();i++){
freq[s[i]]++;
        }
        int len=0;
        int boolean=false;
        for(int i=0;i<128;i++){
            if(freq[i]%2==0){
                len+=freq[i];
            }
        else{
            len+=freq[i]-1;
            boolean=true;
        }}
         if(boolean) len++; return len;
    }
};