class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        vector<int> vec;
        for (int i = 0; i < matrix.size(); i++) {
            for (int j = 0; j < matrix[0].size(); j++) {
                vec.push_back(matrix[i][j]);
            }
        }
        int left = 0, right = vec.size() - 1;
        bool found = false;
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (vec[mid] == target) {
                found = true;
                break;
            } else if (vec[mid] < target) left = mid + 1;
            else right = mid - 1;
        }
        return found;
    }
};
