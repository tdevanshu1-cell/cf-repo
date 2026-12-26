#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k, ans = 0, count = 0;
        cin >> n >> k;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            if (a[i] >= k)
            {
                count += a[i];
            }
            if (count > 0 && a[i] == 0)
            {
                ans++;
                count--;
            }
        }
        cout << ans << "\n";
    }
    return 0;
}