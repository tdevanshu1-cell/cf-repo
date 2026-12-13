#include <iostream>
using namespace std;
 
void solve() {
    long long n;
    cin >> n;
    
    int count = 0;
    for (int d = 1; d <= 9; d++) {
        long long curr = d;
        while (curr <= n) {
            count++;
            curr = curr * 10 + d;
        }
    }
    
    cout << count << "\n";
}
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}