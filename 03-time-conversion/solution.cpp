// Problem: Time Conversion (HackerRank, Easy)
// Idea: read the hour and the AM/PM part of "hh:mm:ssAM".
//   12 AM -> 00, 12 PM -> 12, other PM hours -> add 12, other AM hours -> same.
// Time: O(1)   Space: O(1)
#include <bits/stdc++.h>
using namespace std;

string timeConversion(string s) {
    int hour = stoi(s.substr(0, 2));
    string period = s.substr(8, 2);
    if (period == "AM") {
        if (hour == 12) hour = 0;
    } else {
        if (hour != 12) hour += 12;
    }
    char buf[3];
    snprintf(buf, sizeof buf, "%02d", hour);
    return string(buf) + s.substr(2, 6);
}

int main() {
    // Local tests: 19:05:45, 00:00:00, 12:00:00
    cout << timeConversion("07:05:45PM") << endl;
    cout << timeConversion("12:00:00AM") << endl;
    cout << timeConversion("12:00:00PM") << endl;
    return 0;
}