#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t,n,a,b,ans;
    cin>>t;
    while(t--)
    {
        cin>>n>>a>>b;
        if(2*a>b)
        {
            ans=(n/2)*b+(n%2)*a;
        }
        else
        {
            ans=n*a;
        }
        cout<<ans<<endl;
    }

    
}
