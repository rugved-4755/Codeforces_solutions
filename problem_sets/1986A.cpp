#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t,mid,a,b,c,ans;
    cin>>t;
    while(t--)
    {
        cin>>a>>b>>c;
        mid=(a>b)?((b>c)?b:(a>c)?c:a):((a>c)?a:(b>c)?c:b);
        ans=abs(a-mid)+abs(b-mid)+abs(c-mid);
        cout<<ans<<endl;
    }
}
