// Problem: Sparse Arrays (HackerRank, Medium)
// Idea: count every input string once in a hash map, then answer each
// query with a single lookup instead of scanning the list again.
// Time: O(N + Q)   Space: O(N)
#include <bits/stdc++.h>
using namespace std;

vector<int> matchingStrings(vector<string> strings, vector<string> queries) {
    unordered_map<string, int> counts;
    for (const string &s : strings) counts[s]++;
    vector<int> result;
    for (const string &q : queries) {
        auto it = counts.find(q);
        result.push_back(it == counts.end() ? 0 : it->second);
    }
    return result;
}

int main() {
    // Local test: expected output is 2 1 0
    vector<int> r = matchingStrings({"aba", "baba", "aba", "xzxb"}, {"aba", "xzxb", "ab"});
    for (int x : r) cout << x << " ";
    cout << endl;
    return 0;
}