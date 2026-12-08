class Solution {
public:
    int binarySearch(vector<int>& arr, int low, int high, int target) {
        if (low > high) return -1;

        int mid = low + (high-low)/2;

        if (arr[mid] == target) return mid;
        if (target < arr[mid]) {
            return binarySearch(arr, low, mid-1, target);
        } else {
            return binarySearch(arr, mid + 1, high, target);
        }
        return -1;
    }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();
        bool flag = false;
        for (int i = 0; i < m; i++) {
            if (target < matrix[i][0]) continue;
            else {
                int ind = binarySearch(matrix[i],0,matrix[i].size()-1, target);
                if (ind == -1) continue;
                else {
                    flag = true;
                }
            }
        }
        return flag;
    }
};
