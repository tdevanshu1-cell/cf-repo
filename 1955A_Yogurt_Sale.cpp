#include <iostream>
#include <algorithm>
 
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, a, b;
        cin >> n >> a >> b;
        int pair_cost = min(2 * a, b);
        cout << (n / 2) * pair_cost + (n % 2) * a << "\n";
    }
    return 0;
}