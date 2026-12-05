class Solution {
public:
    string resultingString(string s) {
        string left = "";
        stack<char> st;
        int i = 0;

        while (i < s.size()) {
            if (st.empty()) st.push(s[i]);
            else if (((s[i]-'a'+1)%26+'a') == st.top() || ((s[i]-'a'-1+26)%26+'a') == st.top()) st.pop();
            else st.push(s[i]);
            i++;
        }

        while (!st.empty()) {
            left += st.top();
            st.pop();
        }

        reverse(left.begin(), left.end());
        return left;
    }
};