class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> f;
        for(int i=0;i<bulbs.size();i++){
            if(f.find(bulbs[i])==f.end())f[bulbs[i]]++;
            else{
                f.erase(bulbs[i]);
            }
        }
        vector<int> ans;
        for(auto it:f){
            ans.push_back(it.first);
        }
        sort(ans.begin(),ans.end());
        return ans;
        
    }
};