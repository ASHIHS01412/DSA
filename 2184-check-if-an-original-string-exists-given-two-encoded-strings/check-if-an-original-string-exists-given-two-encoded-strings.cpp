class Solution {
public:
    unordered_set<long long> memo;

    bool dfs(string &s1, string &s2, int i, int j, int diff) {
        if (i == s1.size() && j == s2.size())
            return diff == 0;

        long long key = ((long long)i * 2010 + j) * 2010 + diff + 1000;

        if (memo.count(key))
            return false;

        memo.insert(key);

        // Parse numbers from s1
        if (i < s1.size() && isdigit(s1[i])) {
            int num = 0;

            for (int k = i; k < s1.size() && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');

                if (dfs(s1, s2, k + 1, j, diff + num))
                    return true;
            }
        }

        // Parse numbers from s2
        if (j < s2.size() && isdigit(s2[j])) {
            int num = 0;

            for (int k = j; k < s2.size() && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');

                if (dfs(s1, s2, i, k + 1, diff - num))
                    return true;
            }
        }

        // Consume unmatched characters from s1
        if (diff > 0 && j < s2.size() && isalpha(s2[j])) {
            if (dfs(s1, s2, i, j + 1, diff - 1))
                return true;
        }

        // Consume unmatched characters from s2
        if (diff < 0 && i < s1.size() && isalpha(s1[i])) {
            if (dfs(s1, s2, i + 1, j, diff + 1))
                return true;
        }

        // Match literal characters directly
        if (diff == 0 && i < s1.size() && j < s2.size() &&
            isalpha(s1[i]) && s1[i] == s2[j]) {
            if (dfs(s1, s2, i + 1, j + 1, 0))
                return true;
        }

        return false;
    }

    bool possiblyEquals(string s1, string s2) {
        return dfs(s1, s2, 0, 0, 0);
    }
};
