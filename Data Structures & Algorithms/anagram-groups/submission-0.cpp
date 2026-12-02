class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> store;

        for (const string& s : strs) {
            string sorted_s = s;
            sort(sorted_s.begin(), sorted_s.end());
            store[sorted_s].push_back(s);
        }

        vector<vector<string>> result;
        result.reserve(store.size());
        for (auto& [key, group] : store) {
            result.push_back(move(group));
        }

        return result;
    }
};