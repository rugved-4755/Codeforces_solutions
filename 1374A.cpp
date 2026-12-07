#include <bits/stdc++.h>
using namespace std;

int main()
{   int t,x,y,n,rem,ans;
    cin>>t;
    while(t--)
    {
        cin>>x>>y>>n;
        rem=n%x;
        
        if(rem>=y)
        {
            ans=n+y-rem;
        }
        else
        {
            ans=n+y-rem-x;
        }
        cout<<ans<<endl;
        
    }
}
