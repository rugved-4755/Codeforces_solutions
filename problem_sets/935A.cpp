#include<bits/stdc++.h>
using namespace std;
int main()
{
    int i,n,ans;
    cin>>n;
    ans=0;
    for(i=1;i<=n/2;i++)
    {
        if((n-i)%i==0)
        ans++;
    }
    cout<<ans;
    
}
