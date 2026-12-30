class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        unordered_map<int, int> mp;
        vector<int> ans;
        for (int i = 0; i < numbers.size(); i++) {
            int need = target - numbers[i];
            if (mp.find(need) != mp.end()) {
                ans.push_back(mp[need] + 1);
                ans.push_back(i + 1);
            }
            mp[numbers[i]] = i;
        }
        return ans;
    }
};
