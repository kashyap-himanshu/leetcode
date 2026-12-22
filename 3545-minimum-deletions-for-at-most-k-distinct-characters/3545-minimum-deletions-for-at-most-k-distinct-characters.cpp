class Solution {
public:
    int minDeletion(string p, int k) {
        map<char,int> f;
        for(int i=0;i<p.length();i++){
            f[p[i]]++;
        }
        set<pair<int,char>> s;
        for(auto it:f){
            s.insert({it.second,it.first});
        }
        int ans=0;
        if(k>=f.size())return ans;
        while(!s.empty()){
            ans+=s.begin()->first;
           s.erase(s.begin());
           
           if(s.size()==k)return ans;
        }

        return ans;
    }
};