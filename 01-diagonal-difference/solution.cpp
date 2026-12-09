// Problem: Diagonal Difference (HackerRank, Easy)
// Idea: add the primary diagonal (arr[i][i]) and the secondary diagonal
// (arr[i][n-1-i]) in one pass, then return the absolute difference.
// Time: O(N)   Space: O(1)
#include <bits/stdc++.h>
using namespace std;

int diagonalDifference(vector<vector<int>> arr) {
    int n = arr.size();
    int primary = 0, secondary = 0;
    for (int i = 0; i < n; i++) {
        primary += arr[i][i];
        secondary += arr[i][n - 1 - i];
    }
    return abs(primary - secondary);
}

int main() {
    // Local test: expected output is 15
    cout << diagonalDifference({{11, 2, 4}, {4, 5, 6}, {10, 8, -12}}) << endl;
    return 0;
}