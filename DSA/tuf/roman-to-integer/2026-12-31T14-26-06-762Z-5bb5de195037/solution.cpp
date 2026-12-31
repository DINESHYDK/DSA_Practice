// Problem:  Roman To Integer (TUF)
// Link:     https://takeuforward.org/practice/dsa/roman-to-integer
// Result:   Accepted
// Date:     31 Dec 2026, 7:56 PM (UTC+05:30)

class Solution {
   public:
    int romanToInt(string s) {
        map<char, int> rank;
        rank['I'] = 1;
        rank['V'] = 5;
        rank['X'] = 10;
        rank['L'] = 50;
        rank['C'] = 100;
        rank['D'] = 500;
        rank['M'] = 1000;

        int total = 0;
        int n = s.size();
        for (int i = 0; i < n; i++) {
            // two cases!
            // 1. if the right element have more value! - calculate the abs
            // diff!
            int extra;
            if (rank[s[i + 1]] > rank[s[i]]){
                extra = abs(rank[s[i]] - rank[s[i + 1]]);
                i++;}
            else
                extra = rank[s[i]];

            total += extra;
        }
        return total;
    }
};
