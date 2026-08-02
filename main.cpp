#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string all((istreambuf_iterator<char>(cin)), istreambuf_iterator<char>());
    if (all.empty()) return 0;

    bool only_ws = true;
    for (unsigned char ch : all) {
        if (!isspace(ch)) {
            only_ws = false;
            break;
        }
    }
    if (only_ws) return 0;

    cout << all;
    if (!all.empty() && all.back() != '\n') cout << '\n';
    return 0;
}
