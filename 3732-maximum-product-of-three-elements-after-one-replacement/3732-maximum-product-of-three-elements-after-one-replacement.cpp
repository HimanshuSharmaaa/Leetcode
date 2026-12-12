class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int i = 0; i < nums.size(); i++) nums[i] = abs(nums[i]);
        
        int first = 0, second = 0;

        for(int num : nums) {
            if(num >= first) {
                second = first;
                first = num;
            } else if(num > second) {
                second = num;
            }
        }

        long long answer = (long long) first * second * 100000;
        return answer;
    }
};