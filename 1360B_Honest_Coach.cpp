#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        for(int &c:a){
            cin>>c;
        }
 
        sort(a.begin(),a.end());
         int mn=a[1]-a[0],ans=a[1]-a[0];
        for(int i=1;i<n;i++){
            mn=a[i]-a[i-1];
            ans=min(mn,ans);
 
        }
        cout<<ans<<"\n";
    }
    return 0;
}