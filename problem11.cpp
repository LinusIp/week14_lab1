#include  <iostream>
#include <bits/stdc++.h>
using namespace std;
int main() {
    ofstream out("report.txt");
    if (!out) { cerr << "Cannot create report.txt\n"; return 1; }
    out << "File handling in C++ is easy!";
    return 0;
}
