class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        for(size_t i{}; i < nums.size(); i++) {
            int key = nums[i];
            for(size_t j{i}; j < nums.size(); j++) {
                if(key == nums[j]) {
                    if(i != j) {
                        return true;
                    }
                }
            }
        }
        return false;
    }
};