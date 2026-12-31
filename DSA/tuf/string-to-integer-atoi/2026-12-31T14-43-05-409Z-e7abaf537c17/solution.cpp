// Problem:  String To Integer Atoi (TUF)
// Link:     https://takeuforward.org/practice/dsa/string-to-integer-atoi
// Result:   Accepted
// Date:     31 Dec 2026, 8:13 PM (UTC+05:30)

class Solution {
public:
    int myAtoi(string input) {
        int i = 0, n = input.size();
        // Step 1: Skip leading spaces
        while (i < n && input[i] == ' ') {
            i++;
        }

        // Step 2: Determine the sign
        int sign = 1;
        if (i < n && input[i] == '-') {
            sign = -1;
            i++;
        } else if (i < n && input[i] == '+') {
            i++;
        }

        // Step 3: Parse digits and calculate result
        long long result = 0;
        while (i < n && isdigit(input[i])) {
            result = result * 10 + (input[i] - '0');
            i++;

            // Step 4: Check for overflow
            if (result * sign >= INT_MAX) {
                return INT_MAX;
            }
            if (result * sign <= INT_MIN) {
                return INT_MIN;
            }
        }

        // Step 5: Return the result with sign
        return result * sign;
    }
};
