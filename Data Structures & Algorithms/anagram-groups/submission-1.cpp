class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> result;
        unordered_map<string, vector<string>> shit;

        for(auto &w : strs) {
            auto key = w;
            sort(key.begin(), key.end());
            shit[key].push_back(w);
        }
        
        for(auto v : shit) {
            result.push_back(v.second);
        }
        return result;
    }
};
