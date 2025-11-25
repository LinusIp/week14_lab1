#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main() {
    ifstream src("source.txt", ios::binary);
    if (!src) { cerr << "Cannot open source.txt\n"; return 1; }
    ofstream dst("copy.txt", ios::binary);
    if (!dst) { cerr << "Cannot create copy.txt\n"; return 1; }
    dst << src.rdbuf();
    return 0;
}
