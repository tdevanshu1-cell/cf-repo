#include <iostream>
#include <algorithm>
 
using namespace std;
 
 
 
int main() {
    
    int t;
    cin >> t;
    while (t--) {
        long long m, a, b, c;
    cin >> m >> a >> b >> c;
 
    long long r1 = min(m, a);
    long long r2 = min(m, b);
    long long rem = (m - r1) + (m - r2);
 
    cout << r1 + r2 + min(c, rem) << "\n";
    }
    return 0;
}