class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        std::unordered_map<int, int> num_map;

        for(int num=0; num < nums.size(); num++){
            int complement = target - nums[num];
            if(num_map.count(complement)){
                return { num_map[complement], num};
            }
            num_map[nums[num]]= num;
        }
        return {};
    }
};
