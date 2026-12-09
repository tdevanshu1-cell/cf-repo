#include <iostream>
#include <algorithm>
#include <vector>
 
using namespace std;
 
void solve() {
    vector<int> nums(3);
    cin >> nums[0] >> nums[1] >> nums[2];
    
    for (int i = 0; i < 5; ++i) {
        sort(nums.begin(), nums.end());
        nums[0]++;
    }
    
    cout << nums[0] * nums[1] * nums[2] << "\n";
}
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}