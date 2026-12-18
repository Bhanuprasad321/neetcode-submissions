class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int i=0,j=n-1;
        int maxAmount = INT_MIN;
        while(i<j) {
            maxAmount = max(min(heights[i],heights[j])*(j-i),maxAmount);

            if (heights[i]<heights[j]) i++;
            else j--;
        }

        return maxAmount;
    }
};
