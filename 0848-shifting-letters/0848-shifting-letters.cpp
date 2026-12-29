class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        
        vector<long long int> ans(s.length()+1,0);
        for(int i=0;i<shifts.size();i++){
            ans[0]+=shifts[i];
            ans[i+1]+=(-shifts[i]);
        }

        for(int i=1;i<ans.size();i++){
            ans[i]=ans[i]+ans[i-1];
        }

        for(int i=0;i<s.length();i++){
           ans[i]=ans[i]%26;
           s[i]=(((s[i]-'a')+ans[i])%26)+'a';

        }
        return s;
        
    }
};