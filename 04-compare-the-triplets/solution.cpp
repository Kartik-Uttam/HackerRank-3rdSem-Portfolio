// Problem: Compare the Triplets (HackerRank, Easy)
// Idea: compare a[i] and b[i] for the 3 categories. The bigger value earns
// its owner 1 point, a tie gives nobody a point.
// Time: O(1)   Space: O(1)
#include <bits/stdc++.h>
using namespace std;

vector<int> compareTriplets(vector<int> a, vector<int> b) {
    int alice = 0, bob = 0;
    for (size_t i = 0; i < a.size(); i++) {
        if (a[i] > b[i]) alice++;
        else if (b[i] > a[i]) bob++;
    }
    return {alice, bob};
}

int main() {
    // Local test: expected output is 1 1
    vector<int> r = compareTriplets({5, 6, 7}, {3, 6, 10});
    cout << r[0] << " " << r[1] << endl;
    return 0;
}