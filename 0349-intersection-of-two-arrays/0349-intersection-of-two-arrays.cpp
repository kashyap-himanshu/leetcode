class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        map<int,int> f;
        map<int,int> s;
        for(int i=0;i<nums1.size();i++){
            f[nums1[i]]++;
        }

        vector<int> ans;
        for(int i=0;i<nums2.size();i++){
            if(f.find(nums2[i])!=f.end()){
                if(s.find(nums2[i])==s.end()){
                ans.push_back(nums2[i]);
                s[nums2[i]]++;
                }
            }
        }
        return ans;


    }
};