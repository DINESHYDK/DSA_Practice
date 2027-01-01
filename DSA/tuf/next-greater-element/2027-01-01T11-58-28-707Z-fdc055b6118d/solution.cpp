// Problem:  Next Greater Element (TUF)
// Link:     https://takeuforward.org/practice/dsa/next-greater-element
// Result:   Accepted
// Date:     1 Jan 2027, 5:28 PM (UTC+05:30)

class Solution {
public:

    vector<int> nextLargerElement(vector<int> arr) {
        
        int n = arr.size(); 
        vector<int> ans(n);
        stack<int> st;
        for(int i=n-1; i >= 0; i--) {
            int currEle = arr[i];
            while(!st.empty() && st.top() <= currEle) {
                st.pop();
            }
            if(st.empty()) 
                ans[i] = -1;
            else 
                ans[i] = st.top();
            st.push(currEle);
        }
        return ans;
    }
};