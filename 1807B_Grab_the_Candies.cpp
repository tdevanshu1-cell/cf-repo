#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, esum = 0, osum = 0;
        cin >> n;
        vector<int> a(n);
        for (int &c : a)
        {
            cin >> c;
            if (c % 2 == 0)
            {
                esum += c;
            }
            else
            {
                osum += c;
            }
        }
        if (esum > osum)
        {
            cout << "YES" << "\n";
        }
        else
        {
            cout << "NO" << "\n";
        }
    }
    return 0;
}