#include <iostream>
using namespace std;
 
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        int startB, endB = -1;
        for (int i = 0; i < n; i++)
        {
            if (endB == -1 && s[i] == 'B')
            {
                endB = i;
                startB = i;
            }
            else if (s[i] == 'B')
            {
                endB = i;
            }
        }
        cout << (endB - startB) + 1 << "\n";
    }
    return 0;
}