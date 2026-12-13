class Solution {
public:
    string replaceDigits(string s) {
        for(int i = 1; i < s.size(); i++) {
            s[i] = char((s[i-1] - 'a' + (s[i] - '0')) % 26 + 'a');
            i++;
        }

        return s;
    }
};