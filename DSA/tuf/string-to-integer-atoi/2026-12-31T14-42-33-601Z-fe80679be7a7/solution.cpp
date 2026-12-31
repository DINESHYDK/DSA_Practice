// Problem:  String To Integer Atoi (TUF)
// Link:     https://takeuforward.org/practice/dsa/string-to-integer-atoi
// Result:   Wrong answer
// Date:     31 Dec 2026, 8:12 PM (UTC+05:30)

class Solution {
   public:
    int myAtoi(string input) {
        // Your code goes here
        bool isNegative = false;
        bool isFirstChar = false;
        int num = 0, ten = 1;
        for (int i = 0; i < input.size(); i++) {
            if (!isFirstChar) {
                if (input[i] == ' ') {
                    continue;
                } else if (input[i] == '-') {
                    isNegative = true;
                    isFirstChar = true;
                    continue;
                } else if (!(input[i] <= '9' && input[i] >= '0')) {
                    break;
                }
            }

            if (input[i] <= '9' && input[i] >= '0') {
                num = num * 10 + (input[i] - '0');
            } else {
                break;
            }
            // if next is number add to my num;
        }
        return isNegative ? -1 * num : num;
    }
};
