#include <iostream>
#include <algorithm>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int a, b, c;
        cin >> a >> b >> c;
        int mx = max({a, b, c});
        int mn = min({a, b, c});
        cout << mx - mn << "\n";
    }
    return 0;
}