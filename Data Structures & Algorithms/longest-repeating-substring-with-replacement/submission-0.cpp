class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> mp;
        int maxCnt = 0, left = 0, ans = 0;
        for (int i = 0; i < s.length(); i++) {
            mp[s[i]]++;
            maxCnt = max(maxCnt, mp[s[i]]);
            while (maxCnt + k < i - left + 1) {
                mp[s[left++]]--;
            }
            ans = max(ans, i - left + 1);
        }
        return ans;
    }
};
