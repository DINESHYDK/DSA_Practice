class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> dummy = nums;
        sort(dummy.begin(), dummy.end());
        int n = nums.size();
        int a, b;
        int ans[2];
        for (int i = 0; i < n; i++) {
            int first = dummy[i];
            int f = target - first;
            if (binary_search(dummy.begin(), dummy.end(), f)) {
                a = first;
                b = f;

                for (int j = 0; j < n; j++) {
                    if (a == nums[j]) {
                        ans[0] = j;
                        break;
                    }
                }
                for (int j = n - 1; j >= 0; j--) {
                    if (b == nums[j]) {
                        ans[1] = j;
                        break;
                    }
                }
                if (ans[0] != ans[1])
                    break;
            }
        }
        return {ans[0], ans[1]};
    }
};