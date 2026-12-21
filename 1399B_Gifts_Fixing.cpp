#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        long long n,ans=0,dif=0;
        cin>>n;
        vector<long long>a(n);
        vector<long long>b(n);
        for(long long &c:a){cin>>c;}
        for(long long &c:b){cin>>c;}
        long long mina =*min_element(a.begin(),a.end());
        long long minb =*min_element(b.begin(),b.end());
        for(long long i=0;i<n;i++){
            if(a[i]>mina){
                ans+=a[i]-mina;
            }
            if(b[i]>minb){
                ans+=b[i]-minb;
            }
            ans-=min(a[i]-mina,b[i]-minb);
        }
        cout<<ans<<"\n";
 
    }
    return 0;
}