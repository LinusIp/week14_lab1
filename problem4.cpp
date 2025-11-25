#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main() {
    int N;
    if (!(cin >> N)) return 0;
    ofstream out("count.txt");
    if (!out) { cerr << "Cannot create count.txt\n"; return 1; }
    for (int i = 1; i <= N; ++i) {
        if (i > 1) out << ' ';
        out << i;
    }
    return 0;
}
