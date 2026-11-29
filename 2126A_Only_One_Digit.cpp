#include <iostream>
#include <string>
#include <algorithm>
 
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        string x;
        cin >> x;
        cout << *min_element(x.begin(), x.end()) << "\n";
    }
    return 0;
}