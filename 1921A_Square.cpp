#include<iostream>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        int a,b,c,d,e,f,g,h,xm=0,ym=0;
        cin>>a>>b>>c>>d>>e>>f>>g>>h;
        xm=max(abs(a-c),abs(a-e));
        ym=max(abs(b-d),abs(b-f));
        cout<<xm*ym<<"\n";
    }
    return 0;
}