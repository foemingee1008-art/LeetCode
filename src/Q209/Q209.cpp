class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int length = nums.size();
        int l = 0, r = 0;
        int sum = nums[l];
        bool hasAns = false;;
        while (l <= r && r < nums.size()) {
            if (r > l) sum += nums[r];
            while (sum >= target) {
                length = min(length, r - l + 1);
                sum -= nums[l];
                l++;
                hasAns = true;
            }
            r++;
        }
        if (!hasAns) length = 0;
        return length;
    }
};