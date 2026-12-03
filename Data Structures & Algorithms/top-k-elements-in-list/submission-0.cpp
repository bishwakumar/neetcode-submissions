class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for (int num : nums) {
            freq[num]++;
        }

        using P = pair<int, int>;
        priority_queue<P, vector<P>, greater<P>> minHeap;

        for (const auto& [num, count] : freq) {
            minHeap.push({count, num});
            if (static_cast<int>(minHeap.size()) > k) {
                minHeap.pop();
            }
        }

        vector<int> result;
        result.reserve(k);
        while (!minHeap.empty()) {
            result.push_back(minHeap.top().second);
            minHeap.pop();
        }

        return result;
    }
};