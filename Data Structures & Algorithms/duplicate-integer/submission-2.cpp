class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        bool found = false;
        if (nums.size() == 0) return false;
        for (int i = 0; i < nums.size() - 1; i ++) {
            // if (i == nums.size() - 1) break;
            if (nums[i] == nums[i + 1]) {
                found = true;
                break;
            }
        }
        return found;
    }
};