class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        for (int i = 0; i < nums.size(); ++i){
            int counterpart = target - nums[i];
            if (seen.count(counterpart) == 0){
                seen[nums[i]] = i;
            } else {
                return {seen[counterpart], i};
            }
        }
        return {};
    }
};