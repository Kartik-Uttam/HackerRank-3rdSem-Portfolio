// Problem: Dynamic Array (HackerRank, Easy)
// Idea: keep n empty vectors. For each query pick the vector with
// idx = (x XOR lastAnswer) % n.
//   type 1: push y into that vector
//   type 2: lastAnswer = vector[y % size], and record it
// Time: O(N + Q)   Space: O(N)
#include <bits/stdc++.h>
using namespace std;

vector<int> dynamicArray(int n, vector<vector<int>> queries) {
    vector<vector<int>> arr(n);
    int lastAnswer = 0;
    vector<int> answers;
    for (const auto &q : queries) {
        int idx = (q[1] ^ lastAnswer) % n;
        if (q[0] == 1) {
            arr[idx].push_back(q[2]);
        } else {
            lastAnswer = arr[idx][q[2] % arr[idx].size()];
            answers.push_back(lastAnswer);
        }
    }
    return answers;
}

int main() {
    // Local test: expected output is 7 3
    vector<int> r = dynamicArray(2, {{1, 0, 5}, {1, 1, 7}, {1, 0, 3}, {2, 1, 0}, {2, 1, 1}});
    for (int x : r) cout << x << " ";
    cout << endl;
    return 0;
}