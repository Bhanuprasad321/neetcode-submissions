class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        set<vector<int>> st; 
        int n = nums.size();
        sort(nums.begin(),nums.end());

        for (int i=0;i<n;i++) {
            int a = i+1 , b = n-1;
            int target = - nums[i];
            while(a<b) {
                int sum = nums[a]+nums[b];
                if (sum==target) {
                    st.insert({nums[i],nums[a],nums[b]});
                    a++;b--;
                }
                else if (sum>target) b--;
                else a++;
            }
        }

        vector<vector<int>> res;
        for (auto it:st) {
            res.push_back(it);
        }

        return res;
    }
};
