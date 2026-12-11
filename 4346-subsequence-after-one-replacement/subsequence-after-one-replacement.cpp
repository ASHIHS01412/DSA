class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();

        int without = 0;
        int with = 0;

        for (char c : t) {
            int nextWithout = without;
            int nextWith = with;

            // Match without replacement
            if (without < n && s[without] == c)
                nextWithout++;

            // Match after using replacement
            if (with < n && s[with] == c)
                nextWith++;

            // Use current character as the one replacement
            if (without < n)
                nextWith = max(nextWith, without + 1);

            without = nextWithout;
            with = nextWith;
        }

        return with == n;
    }
};