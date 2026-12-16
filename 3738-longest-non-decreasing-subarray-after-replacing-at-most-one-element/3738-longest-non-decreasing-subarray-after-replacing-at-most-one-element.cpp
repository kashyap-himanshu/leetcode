class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        if(n==1)return 1;
        if(n==2)return 2;
        vector<int> left(n),right(n);
        int c=0;
        if(nums[0]<=nums[1]){
          c++;
         
        }
         left[0]=1;
        for(int i=1;i<n;i++){
           
           if(nums[i]>=nums[i-1]){
            c++;
            left[i]=c;
           }else{
            left[i]=1;
            c=1;
           }
        }
         c=0;
        if(nums[n-2]<=nums[n-1]){
             c++;
             
        }
        right[n-1]=1;
        for(int i=n-2;i>=0;i--){
            if(nums[i]<=nums[i+1]){
                c++;
                right[i]=c;
            }else{
                right[i]=1;
                c=1;
            }
        }
        int ans=INT_MIN;

        for(int i=0;i<n-2;i++){
           if(nums[i]<=nums[i+2]){
            ans=max(ans,left[i]+right[i+2]+1);
           }
        }
        
        int maxi=*max_element(left.begin(),left.end());
        if(maxi==n)return n;
        if(maxi>=ans)return maxi+1;
        return ans;

    }
};