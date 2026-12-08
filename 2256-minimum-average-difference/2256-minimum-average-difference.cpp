class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
       long long int sum=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        int ind=INT_MAX;
        int i=0;
       long long int fir=0;
        long long int ans=INT_MAX;

        while(i<n-1){
            fir+=nums[i];
            long long int avg1=(fir/(i+1));
            long long  int avg2=((sum-fir)/(n-i-1));
            long long int temp=ans;
            ans=min(ans,abs(avg1-avg2)); 
            if(temp!=ans)ind=i;
            i++;
        }
        if(n==1){
            return 0;
        }else if((sum/n)<ans)ind=n-1;
        return ind;
    }
};