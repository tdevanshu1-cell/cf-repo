#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n,mx=0,ans;
        cin>>n;
        vector<int>a(n);
        vector<int>b(n);
        for(int i=0;i<n;i++){
            cin>>a[i]>>b[i];
            if(a[i]<=10&&b[i]>mx){
                mx=max(b[i],mx);
                ans=i+1;
            }
 
        }
        cout<<ans<<"\n";
 
 
    }
    return 0;
}