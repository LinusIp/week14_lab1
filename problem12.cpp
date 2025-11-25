#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main() {
    ifstream in("data.txt");
    if (!in) { cerr << "Cannot open data.txt\n"; return 1; }
    long long x;
    int cnt = 0;
    while (in >> x) if (x < 0) ++cnt;
    cout << cnt << '\n';
    return 0;
}
