class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        bool colimpacted = false;
        bool rowimpacted = false;

        int n = matrix.size();
        int m = matrix[0].size();

        for (int i = 0; i < n; i++) {
            if (matrix[i][0] == 0) {
                rowimpacted = true;
            }
        }

        for (int j = 0; j < m; j++) {
            if (matrix[0][j] == 0) {
                colimpacted = true;
            }
        }

        for (int i = 1; i < n; i++) {
            for (int j = 1; j < m; j++) {
                if (matrix[i][j] == 0) {
                    matrix[i][0] = 0;
                    matrix[0][j] = 0;
                }
            }
        }

        for (int i = 1; i < n; i++) {
            for (int j = 1; j < m; j++) {
                if (matrix[i][0] == 0 || matrix[0][j] == 0) {
                    matrix[i][j] = 0;
                }
            }
        }
        if (rowimpacted) {
            for (int i = 0; i < n; i++) {
                matrix[i][0] = 0;
            }
        }

        if (colimpacted) {
            for (int i = 0; i < m; i++) {
                matrix[0][i] = 0;
            }
        }
    }
};