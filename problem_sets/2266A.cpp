#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t,n,a,b,c,mini,ans;
    cin>>t;
    while(t--)
    {
        cin>>n;
        cin>>a>>b>>c;
        mini=(a<b)?((b<c)?a:(a<c)?a:c):((c<b)?c:b);
        ans=n-mini;
        cout<<ans<<endl;
        
    }
    
}
