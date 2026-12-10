class Solution {
public:
    string decodeString(string s) {
        stack<int> st;
        stack<string> str;

        string ans = "";
        int num = 0;

        for (char ch : s) {

            if (isdigit(ch)) {
                num = num * 10 + (ch - '0');
            }

            else if (ch == '[') {
                st.push(num);
                str.push(ans);

                num = 0;
                ans = "";
            }

            else if (ch == ']') {
                int cnt = st.top();
                st.pop();

                string temp = str.top();
                str.pop();

                while (cnt--) {
                    temp += ans;
                }

                ans = temp;
            }

            else {
                ans += ch;
            }
        }

        return ans;
    }
};