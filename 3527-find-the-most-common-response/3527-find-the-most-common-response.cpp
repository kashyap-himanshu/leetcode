class Solution {
public:
    string findCommonResponse(vector<vector<string>>& responses) {
        unordered_map<string,int> f;

        for(int i=0;i<responses.size();i++){
            unordered_set<string> mp;

            for(int j=0;j<responses[i].size();j++){
                mp.insert(responses[i][j]);
            }

            for(auto it:mp){
                f[it]++;
            }
        }

        string ans="";
        int maxi=0;

        for(auto it:f){
            if(it.second>maxi){
                maxi=it.second;
                ans=it.first;
            }
            else if(it.second==maxi && it.first<ans){
                ans=it.first;
            }
        }

        return ans;
    }
};