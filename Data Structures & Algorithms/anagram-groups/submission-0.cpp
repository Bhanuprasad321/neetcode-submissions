class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        //time complexity: O(n * k * log (k))
        //space complexity: O(n * k)
        int n = strs.size();
        unordered_map<string,vector<string>> mpp;
        for (int i=0;i<n;i++) {
            string temp = strs[i];
            sort(temp.begin(),temp.end());
            if (mpp.find(temp)!=mpp.end()) {
                mpp[temp].push_back(strs[i]);
            }
            else {
                mpp[temp] = {strs[i]};
            }
        }

        vector<vector<string>> res;
        for (auto it:mpp) {
            res.push_back(it.second);
        }

        return res;
    }
};
