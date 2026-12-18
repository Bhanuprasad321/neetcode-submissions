class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size()==0) return 0;
        set<int> s;
        int n = nums.size();
        for (int i:nums) {
            s.insert(i);
        }
        long long prev = INT_MIN-1;
        int longest = 1;
        int res=1;
        for (auto &it:s) {
            if (prev==INT_MIN-1) {
                prev=it;
                longest = 1;
            }
            else if (prev+1==it){
                longest++;
                res = max(longest,res);
                prev= it;
            }
            else {
                longest = 1;
                prev = it;
            }

        }
        return res;
    }
};
