class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> mpp;
        int count=0;
        for (int i=0;i<n;i++) {
            if (mpp.find(nums[i])==mpp.end()) {
                mpp[nums[i]]++;
            }
            else {
                count+=mpp[nums[i]];
                mpp[nums[i]]++;
            }
        }

        return count;
    }
};