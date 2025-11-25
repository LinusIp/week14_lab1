#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main() {
    ifstream in("input.txt");
    if (!in) { cerr << "Cannot open input.txt\n"; return 1; }
    long long x, sum = 0;
    while (in >> x) sum += x;
    cout << sum << '\n';
    return 0;
}
