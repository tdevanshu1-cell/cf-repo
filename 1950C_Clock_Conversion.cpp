#include <iostream>
#include <string>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
 
        int hour = (s[0] - '0') * 10 + (s[1] - '0');
        string period = (hour < 12) ? "AM" : "PM";
 
 
        if (hour == 0) {
            hour = 12;         
        } else if (hour > 12) {
            hour -= 12;      
        }
    
        if (hour < 10) {
            cout << '0';
        }
        cout << hour << s.substr(2) << " " << period << "\n";
    }
    return 0;
}