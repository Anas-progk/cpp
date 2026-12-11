#include <bits/stdc++.h>
using namespace std;

bool isPermut(const string &s1, const string &s2) {
    if (s1.size() > s2.size()) return false;

    unordered_map<char,int> need, window;
    int n = s1.size(), m = s2.size();

    for (char c : s1) need[c]++;

    // 1) create initial window with a for-loop
    for (int i = 0; i < n; ++i) window[s2[i]]++;
    if (window == need) return true;

    // 2) slide the window: add new char, remove outgoing char
    for (int i = n; i < m; ++i) {
        window[s2[i]]++;               // add incoming
        char out = s2[i - n];          // outgoing
        if (--window[out] == 0)        // remove if zero
            window.erase(out);
        if (window == need) return true;
    }

    return false;
}

int main() {
    string s1 = "ab", s2 = "eidbaooo";
    cout << (isPermut(s1, s2) ? "true" : "false") << '\n';
    return 0;
}
