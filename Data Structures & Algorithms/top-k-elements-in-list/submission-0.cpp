class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> itRuns {};
        std::vector<int> result;
        for(auto x : nums) {
            ++itRuns[x];
        }
        std::vector<std::vector<int>> buck(nums.size() + 1); // map by values for faster fetch later.......
        for(const auto& [key, value] : itRuns) {
            buck[value].push_back(key);
        }
        for(size_t i = buck.size() - 1; i >= 0 && result.size() < k; --i) {
            for(int num : buck[i]) {
                result.push_back(num);
                if(result.size() == k) break;
            }
        }
        return result;
    }
};
