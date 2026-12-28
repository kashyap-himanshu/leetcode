class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<int> ans(lights.size()+1,0);
        for(int i=0;i<lights.size();i++){
            if(lights[i]!=0){
                int l=max(0,i-lights[i]);
                int r=min((int)lights.size()-1,i+lights[i]);
                ans[l]--;
                ans[r+1]++;
            }
        }
        for(int i=1;i<ans.size();i++){
            ans[i]=ans[i]+ans[i-1];
        }

        int i=0;
        int c=0;
        while(i<ans.size()-1){
            if(ans[i]!=0){
                i++;
                continue;
            }
            if(ans[i]==0){
                if((i+1)<ans.size() && ans[i+1]==0){
                    c++;
                    i=i+2;
                }else{
                    c++;
                }
            }
            i++;

        }
        return c;
        
    }
};