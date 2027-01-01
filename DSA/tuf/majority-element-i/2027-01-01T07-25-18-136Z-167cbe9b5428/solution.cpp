// Problem:  Majority Element I (TUF)
// Link:     https://takeuforward.org/practice/dsa/majority-element-i
// Result:   Accepted
// Date:     1 Jan 2027, 12:55 PM (UTC+05:30)

class Solution {
   public:
    int majorityElement(vector<int>& nums) {
        // To find the majority element, i have to use the concept maj element
        // via this "Baye Moore's" Algorithm
        int maj = nums[0];
        int cnt = 0;

        for (int i : nums) {
            if (maj == i) {
                cnt++;
            } else {
                cnt--;
                if (cnt == 0) {
                    maj = i;
                    cnt = 1;
                }
            }
        }

        return maj;
    }
};