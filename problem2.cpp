#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main() {
    string line;
    getline(cin, line); // read full line from user
    ofstream out("message.txt");
    if (!out) { cerr << "Cannot create message.txt\n"; return 1; }
    out << line;
    return 0;
}
