class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix[0].size(), left = 0, right = matrix.size() * n - 1;
        while (left <= right) {
            int mid = left + (right - left) / 2, value = matrix[mid / n][mid % n];
            if (value == target) return true;
            if (value < target) left = mid + 1; else right = mid - 1;
        }
        return false;
        
    }
};