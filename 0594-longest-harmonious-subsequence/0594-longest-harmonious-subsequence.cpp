class Solution {
public:
    int findLHS(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int mini=nums[0];
        int maxi=nums[0];
        int low=0;
        int res=INT_MIN;

        for(int i=1;i<nums.size();i++){
           
            mini=min(nums[i],mini);
            maxi=max(nums[i],maxi);
               if(maxi-mini==1){    
                 res=max(res, i-low+1);
             }
              if(nums[i]==nums[i-1])continue;
            while(low<i && maxi-mini!=1){

                low++;
                 mini=nums[low];
            }
            if(maxi-mini==1){    
                res=max(res, i-low+1);
            }
          

        }
        if(res==INT_MIN)return 0;
        return res;
        
    }
};