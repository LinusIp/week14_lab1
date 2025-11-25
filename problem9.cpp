#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main() {
    ifstream in("input.txt");
    if (!in) { cerr << "Cannot open input.txt\n"; return 1; }
    ofstream out("even.txt");
    if (!out) { cerr << "Cannot create even.txt\n"; return 1; }
    long long x;
    bool first = true;
    while (in >> x) {
        if (x % 2 == 0) {
            if (!first) out << ' ';
            out << x;
            first = false;
        }
    }
    return 0;
}
