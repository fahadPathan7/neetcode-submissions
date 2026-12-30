class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int, int>> vec;
        for (int i = 0; i < nums.size(); i++) {
            vec.push_back({nums[i], i});
        }
        sort(vec.begin(), vec.end());
        vector<int>ans;
        auto left = vec.begin(), right = vec.end();
        right--;
        while (left < right) {
            int cur = left->first + right->first;
            if (cur == target) {
                ans.push_back(left->second);
                ans.push_back(right->second);
                break;
            }
            if (cur > target) right--;
            else left++;
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};
