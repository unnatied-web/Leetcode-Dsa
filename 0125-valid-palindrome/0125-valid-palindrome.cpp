class Solution {
public:
    bool isPalindrome(string s) {
        string og="";
        string rev=""; 
        
        for(int i=0;s[i]!='\0';i++){
        s[i]=tolower(s[i]);
        if(s[i]>='a' && s[i]<='z'|| s[i]>='0' && s[i]<='9'){
            og.push_back(s[i]); 
        }}
        rev=og;
        reverse(rev.begin(),rev.end());
        if(rev==og) return true;
        else return false;
    }
};