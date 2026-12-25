#include<bits/stdc++.h>
using namespace std;

/*      LC = 1727
    You are given a binary matrix matrix of size m x n, and you are allowed to rearrange the columns of the matrix in any order.

    Return the area of the largest submatrix within matrix where every element of the submatrix is 1 after reordering the columns optimally.
*/

class Solution {
public:
    int largestSubmatrix(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();

        vector<int> pref(m, 0);
        int ans = INT_MIN;

        // the largest submatrix can be present at any row....so we traverse all the rows and then find the best ans among them.
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                if(mat[i][j] == 0) pref[j] = 0;
                else{
                    pref[j]++;
                }
            }

            vector<int> height = pref;

            // sort the last row...so that we get the consecutive ones together....
            sort(height.rbegin(), height.rend());

            for(int j = 0 ; j < m ; j++){
                int len = j+1;
                int area = height[j] * len;

                ans = max(ans, area);
            }
        }

        return ans;
    }
};



            // Can use this but takes a higher TC ... so we use the upper version

/*
    int largestSubmatrix(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();

        vector<vector<int>> pref(n, vector<int>(m, 0));

        for(int j = 0 ; j < m ; j++){
            pref[0][j] = mat[0][j];
        }

        for(int i = 1 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                if(mat[i][j] == 0) pref[i][j] = 0;
                else{
                    pref[i][j] = mat[i][j] + pref[i-1][j];
                }
            }
        }

        int ans = INT_MIN;

        // the largest submatrix can be present at any row....so we traverse all the rows and then find the best ans among them.
        for(int i = 0 ; i < n ; i++){
            // sort the last row...so that we get the consecutive ones together....
            sort(pref[i].rbegin(), pref[i].rend());

            int val = INT_MAX, sum = INT_MIN;
            for(int j = 0 ; j < m ; j++){
                int len = j+1;
                val = min(val, pref[i][j]);

                sum = max(sum, val*len);
            }
            ans = max(ans, sum);
        }

        return ans;
    }
*/

int main(){
    /*
        Example 1:

        Input: matrix = [[0,0,1],[1,1,1],[1,0,1]]
        Output: 4
        Explanation: You can rearrange the columns as shown above.
        The largest submatrix of 1s, in bold, has an area of 4.


        Example 2:

        Input: matrix = [[1,0,1,0,1]]
        Output: 3
        Explanation: You can rearrange the columns as shown above.
        The largest submatrix of 1s, in bold, has an area of 3.

        
        Example 3:

        Input: matrix = [[1,1,0],[1,0,1]]
        Output: 2
        Explanation: Notice that you must rearrange entire columns, and there is no way to make a submatrix of 1s larger than an area of 2.
        

        Constraints:

        m == matrix.length
        n == matrix[i].length
        1 <= m * n <= 105
        matrix[i][j] is either 0 or 1.
    */

    return 0;
}