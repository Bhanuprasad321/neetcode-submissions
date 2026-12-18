class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        //tc: O(n) sc: O(n)
        unordered_map<int,int> mpp;
        for (auto const&it: nums) {
            mpp[it]++;
        }
        if (mpp.size()==nums.size()) return false;
        return true;
    }
};