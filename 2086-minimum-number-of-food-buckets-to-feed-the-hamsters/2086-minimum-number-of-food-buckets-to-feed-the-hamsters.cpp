class Solution {
public:
    int minimumBuckets(string ham) {
        int totalBuckets = 0;

        for (int i = 0; i < ham.size(); i++) {
            if (ham[i] == 'H') {
                if (i + 1 < ham.size() && ham[i + 1] == '.') {
                    totalBuckets++;
                    i += 2;
                } else if (i > 0 && ham[i-1] == '.') {
                    totalBuckets++;
                } else return -1;
            }
        }

        return totalBuckets;
    }
};