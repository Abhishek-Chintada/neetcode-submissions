class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> intMap;
        for(int i {}; i < nums.size(); i++) {
            int y = target - nums[i];
            if(intMap.contains(y)) {
                return {intMap[y], i};
            }
            intMap[nums[i]] = i;
        }
        return {};
    }
};
