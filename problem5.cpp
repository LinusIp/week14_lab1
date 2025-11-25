#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int countIntsIn(const string &fname) {
    ifstream in(fname);
    if (!in) return 0;
    int cnt = 0;
    long long x;
    while (in >> x) ++cnt;
    return cnt;
}
int main() {
    cout << (countIntsIn("a.txt") + countIntsIn("b.txt")) << '\n';
    return 0;
}
