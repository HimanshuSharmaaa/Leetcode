class Solution {
public:
    string resultingString(string s) {
        string result = "";

        for (char c : s) {
            if (!result.empty() &&
                (abs(c - result.back()) == 1 || abs(c - result.back()) == 25)) {
                result.pop_back();
            } else result.push_back(c);
        }

        return result;
    }
};