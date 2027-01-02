// Problem:  3 Sum (TUF)
// Link:     https://takeuforward.org/practice/dsa/3-sum
// Result:   Time limit
// Date:     2 Jan 2027, 7:13 AM (UTC+05:30)

class Solution {
   public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        set<vector<int>> setHash;
        // Here i have the freedom of sorting!
        int n = nums.size();
        sort(nums.begin(), nums.end());
        int lo = 0, hi = n - 1;
        // binary search!
        for (int i = 0; i < n; i++) {
            set<int> hash;
            for (int j = i + 1; j < n; j++) {
                // I have 2 elements fixes now!!
                int sum = nums[i] + nums[j];
                int find = -1 * sum;
                if (hash.find(find) != hash.end()) {
                    vector<int> temp = {nums[i], nums[j], find};
                    sort(temp.begin(), temp.end());

                    setHash.insert(temp);
                }

                hash.insert(nums[j]);
            }
        }
        vector<vector<int>> ans(setHash.begin(), setHash.end());

        return ans;
    }
};