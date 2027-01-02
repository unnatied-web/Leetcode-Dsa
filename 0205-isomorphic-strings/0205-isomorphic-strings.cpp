class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if(s.size()!=t.size()){
            return false;
        }
        vector<int> mapS(256,-1);
        vector<int>mapT(256,-1);
        for(int i=0;i<s.size();i++){
            unsigned char c1=s[i];
             unsigned char c2=t[i];

            if((mapS[c1]!=-1 && mapS[c1]!=t[i])|| (mapT[c2]!=-1 && mapT[c2]!=s[i])){
                return false;
            }
            mapS[c1]=c2;
            mapT[c2]=c1;
        }
        return true;
    }

};