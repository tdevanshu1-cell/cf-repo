#include <iostream>
#include <algorithm> // for swap
 
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        long long a, b, n;
        int ans = 0;
        cin >> a >> b >> n;
        
        while (a <= n && b <= n) {
            if (a > b) {
                swap(a, b);
            }
            a += b;
            ans++;
        }
        
        cout << ans << "\n";
    }
    return 0;
}
 