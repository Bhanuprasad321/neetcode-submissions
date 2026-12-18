class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        //without duplicated ka matlab we need to maintain an hash map to keep track of distinct elements
        int n = s.length();
        if (n==0 || n==1) return n;
        int i=0,j=1;
        int max_len =0;
        unordered_map<int,int> mpp;
        mpp[s[i]]++;
        while(i<j && j<n) {
            mpp[s[j]]++;
            while(i<j && mpp[s[j]]>1) {
                mpp[s[i]]--;

                if (mpp[s[i]]==0) mpp.erase(s[i]);

                i++;
            }
            max_len = max(max_len,j-i+1);
            j++;
        } 

        return max_len;
    }
};
