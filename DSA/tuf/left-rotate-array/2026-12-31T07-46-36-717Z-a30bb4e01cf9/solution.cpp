// Problem:  Left Rotate Array (TUF)
// Link:     https://takeuforward.org/practice/dsa/left-rotate-array
// Result:   Accepted
// Date:     31 Dec 2026, 1:16 PM (UTC+05:30)

class Solution {
    // The brute force methdod wass to use the above rotate by one step
    //     void rotateArrayByOne(vector<int>& nums){
    //         int temp = nums[0], n = nums.size();

    //         for(int i = 0; i < n - 1; i++){
    //             nums[i] = nums[i + 1];
    //         }

    //         nums[n-1] = temp;
    //     }
    // public:
    //     void rotateArray(vector<int>& nums, int k) {
    //         int n = nums.size();
    //         k = k % n;

    //         for(int i = 0; i < k; i++){
    //             rotateArrayByOne(nums);
    //         }
    //     }
   private:
    void swap(int& a, int& b) {
        int temp = a;
        a = b;
        b = temp;
    }
    void mirrorArray(vector<int>& nums, int start, int end) {
        while (start < end) {
            swap(nums[start], nums[end]);
            start++;
            end--;
        }
    }

   public:
    void rotateArray(vector<int>& nums, int k) {
        // i think, we can simply make the rotate them directly but should be
        // careful regarding the index values.. I should be able to implement
        // this properly..
        int n = nums.size();
        k = k % n;
        mirrorArray(nums, 0, k - 1);
        mirrorArray(nums, k, n - 1);

        mirrorArray(nums, 0, n - 1);
    }
};