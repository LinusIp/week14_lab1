#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main() {
    ifstream in("text.txt");
    if (!in) { cerr << "Cannot open text.txt\n"; return 1; }
    string line;
    int cnt = 0;
    while (getline(in, line)) ++cnt;
    cout << cnt << '\n';
    return 0;
}
