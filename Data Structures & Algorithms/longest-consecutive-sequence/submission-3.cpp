class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        //tc: O(n) sc: O(n)
        unordered_set<int> s(nums.begin(),nums.end());
        int longest = 0;
        for (int x:s) {
            if (x==INT_MIN || !s.count(x-1)) {
                int length=1;
                while(x!=INT_MAX && s.count(x+1)) {
                    ++x;
                    ++length;
                }
                longest = max(longest,length);
            }
        }
        return longest;
    }
};
