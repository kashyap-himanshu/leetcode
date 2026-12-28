class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        vector<int> ans(s.length()+1,0);
        for(int i=0;i<shifts.size();i++){
            int l=shifts[i][0];
            int r=shifts[i][1];
            if(shifts[i][2]==1){
                ans[l]++;
                ans[r+1]--;
            }else{
                ans[l]--;
                ans[r+1]++;
            }
        }
        for(int i=1;i<ans.size();i++){
            ans[i]=ans[i]+ans[i-1];
        }

        int i=0;
        while(i<s.length()){
          ans[i]=ans[i]%26;
          if(ans[i]<0)ans[i]+=26;
          s[i]=(((s[i]-'a')+ans[i])%26)+'a';
          

          i++;
        }
        return s;
        
    }
};