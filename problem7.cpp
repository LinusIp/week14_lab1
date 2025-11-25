#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main() {
    long long num;
    if (!(cin >> num)) return 0;
    ofstream out("log.txt", ios::app);
    if (!out) { cerr << "Cannot open log.txt\n"; return 1; }
    // append with a space (or newline) — choose style; here we add a space
    out << (out.tellp() > 0 ? " " : "") << num;
    return 0;
}
