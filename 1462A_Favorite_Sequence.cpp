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
        for(int &c:a){cin>>c;}
        int p,q;
        for(int i=0;i<n;i++){
            p=a[i],q=a[n-i-1];
            if(i==(n-i-1)){cout<<a[i]<<" ";break;}
            else if(i==(n-i-2)){cout<<p<<" "<<q<<" ";break;}
            else{cout<<p<<" "<<q<<" "; }
         }
         cout<<"\n";
 
    }
    return 0;
}