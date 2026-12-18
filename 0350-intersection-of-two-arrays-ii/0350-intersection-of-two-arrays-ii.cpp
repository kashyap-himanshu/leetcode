class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        map<int,int> f;
        for(int i=0;i<nums1.size();i++){
            f[nums1[i]]++;
        }
        vector<int> ans;
        for(int i=0;i<nums2.size();i++){
            if(f.find(nums2[i])!=f.end()){
                ans.push_back(nums2[i]);
                f[nums2[i]]--;
                if(f[nums2[i]]==0)
                f.erase(nums2[i]);
            }
        }
        return ans;
    }
};