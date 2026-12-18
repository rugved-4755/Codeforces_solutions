#include<bits/stdc++.h>
using namespace std;
int main()
{
    int ans,t,m,a,b,c,r1,r2;
    cin>>t;
    while(t--)
    {   ans=0;
        cin>>m>>a>>b>>c;
        r1=m;
        r2=m;
        if(a<=m)
        {
            ans=a;
            r1=r1-a;
        }
        else
        {
            r1=0;
            ans=m;
        }
        
        if(b<=m)
        {
            ans=ans+b;
            r2=r2-b;
        }
        else
        {
            r2=0;
            ans=ans+m;
        }
        
        if(r1+r2>=c)
        {
            ans=ans+c;
        }
        else
        {
            ans=ans+r1+r2;
        }
        cout<<ans<<endl;
    }
}
