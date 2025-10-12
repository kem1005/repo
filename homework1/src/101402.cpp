#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <cstdlib>
#include <fstream>
#include <iostream>
#include <random>
#include <sstream>
#include <string>
using namespace std;

void powerSet(vector<string> set, vector<string> subset, int index) {
    if (index == set.size()) {
        for (auto &x : subset)
            cout << x << " ";
        cout <<"\n";
        return;
    }
    powerSet(set, subset, index + 1);
    subset.push_back(set[index]);
    powerSet(set, subset, index + 1);
}

int main() {
    vector<string> S = {"a", "b", "c"};
    vector<string> subset;
    cout << "{a, b, c}:" << endl;
    powerSet(S, subset, 0);
    return 0;
}
