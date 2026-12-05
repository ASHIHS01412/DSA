
class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        for (char c : s) {

            if (!st.empty() &&
                (abs(st.top() - c) == 1 ||
                (st.top() == 'a' && c == 'z') ||
                (st.top() == 'z' && c == 'a'))) {

                st.pop();
            }
            else {
                st.push(c);
            }
        }

        string ans = "";

        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
