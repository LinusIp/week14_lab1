#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main() {
    string fname;
    if (!(cin >> fname)) return 0;
    ifstream in(fname, ios::binary);
    if (!in) { cerr << "Cannot open " << fname << '\n'; return 1; }
    in.seekg(0, ios::end);
    auto size = in.tellg();
    if (size < 0) size = 0;
    cout << size << '\n';
    return 0;
}
