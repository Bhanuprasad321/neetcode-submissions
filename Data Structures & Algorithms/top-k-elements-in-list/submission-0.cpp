class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> freq;
        for (int i = 0; i < n; i++) {
            freq[nums[i]]++;
        }
        auto cmp = [](const pair<int,int>& a, const pair<int,int>& b) {
            return a.second > b.second; // min-heap based on second
        };
        priority_queue<pair<int,int>, vector<pair<int,int>>, decltype(cmp)> pq;

        for (auto it:freq) {
            pq.push({it.first,it.second});
            if (pq.size()>k) pq.pop();
        }

        vector<int> res;
        while(pq.size()>0) {
            res.push_back(pq.top().first);
            pq.pop();
        }

        return res;

    }
};
