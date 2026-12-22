
class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> alp(26, 0);
        int distinct = 0;

        for(int i = 0; i < s.size(); i++) {
            if(alp[s[i] - 'a'] == 0) distinct++;
            alp[s[i] - 'a']++;
        }

        sort(alp.begin(), alp.end());

        int i = 0, minDel = 0;

        while(distinct > k) {
            if(alp[i] > 0) {
                minDel += alp[i];
                distinct--;
            }
            i++;
        }

        return minDel;
    }
};