class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int,int> mpp;

        for (int i=0;i<n;i++) {//first store the elements
            mpp[nums[i]]=i;
        }

        for (int i=0;i<n;i++) {//search for the target
            if (mpp.find(target-nums[i])!=mpp.end() && mpp[target-nums[i]]!=i) return {i,mpp[target-nums[i]]};

        }

        return {-1,-1};
    }
};
