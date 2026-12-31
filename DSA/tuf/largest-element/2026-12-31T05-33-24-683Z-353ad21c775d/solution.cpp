// Problem:  Largest Element (TUF)
// Link:     https://takeuforward.org/practice/dsa/largest-element
// Result:   Accepted
// Date:     31 Dec 2026, 11:03 AM (UTC+05:30)

class Solution {
   public:
    int largestElement(vector<int>& nums) {
        int maxi = INT_MIN;
        for (int i : nums) {
            maxi = max(maxi, i);
        }
        return maxi;
    }
};