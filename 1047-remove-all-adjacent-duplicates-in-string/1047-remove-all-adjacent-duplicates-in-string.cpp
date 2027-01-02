class Solution {
public:
    string removeDuplicates(string s) {
        string res="";
        char curr=s[0];
        res.push_back(s[0]);
        
        for(int i=1;s[i]!='\0';i++){
          
            if(!res.empty() && curr==s[i]){
                res.pop_back();
                if(!res.empty()){
                    curr=res.back();
                }else{
                    curr='\0';
                }

            }else{
                res.push_back(s[i]);
                curr=s[i];

            }
        }return res;
        
    }
};