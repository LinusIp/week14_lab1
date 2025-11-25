#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main() {
    ifstream in("numbers.txt");
    if (!in) { cerr << "Cannot open numbers.txt\n"; return 1; }
    long long x;
    bool any = false;
    long long mx = LLONG_MIN;
    while (in >> x) { any = true; mx = max(mx, x); }
    if (!any) { cout << "File is empty\n"; return 0; }
    cout << mx << '\n';
    return 0;
}
