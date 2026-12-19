class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        for(int n = 0; n < nums.size(); n++) {
            int rem = target - nums[n];
            if(seen.count(rem)) return {seen[rem], n};
            seen[nums[n]] = n;
        }

        return {-1, -1};
    }
};