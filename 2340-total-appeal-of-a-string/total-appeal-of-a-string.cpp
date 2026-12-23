class Solution {
public:
    long long appealSum(string s) {
        vector<int> last(26, -1);   // last seen position of each letter
        long long current = 0;      // appeal of substrings ending at i
        long long total = 0;        // final answer

        for (int i = 0; i < s.size(); i++) {
            int c = s[i] - 'a';
            current += i - last[c];
            total += current;
            last[c] = i;
        }
        return total;
    }
};