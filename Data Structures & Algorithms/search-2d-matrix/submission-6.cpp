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

    // int binarySearchRows(vector<vector<int>>& matrix, int low, int high, target) {
    //     if (low > high) return -1;
    //     int row = -1;
    //     while (low <= high) {
    //         if (target >= matrix[mid][0]) {
    //             row = mid;
    //             low++;
    //         } else {
    //             high--;
    //         }
    //     }
    // }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();
        bool flag = false;
        int low = 0, high = m-1;
        int row = -1;
        while (low <= high) {
            int mid = low + (high - low)/2;
            if (target >= matrix[mid][0]) {
                row = mid;
                low++;
            } else {
                high--;
            }
        }
        if (row == -1) return flag;
        int ind = binarySearch(matrix[row],0,n-1, target);
        if (ind != -1) {
            flag = true;
        }
        return flag;
    }
};
