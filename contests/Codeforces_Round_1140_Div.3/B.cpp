#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t,n,i;
    long long ans;
    cin>>t;
    while(t--)
    {  
        cin>>n;
        vector<int>arr(n);
        vector<int>position(n);
        for(i=0;i<n;i++)
        {
            cin>>arr[i];
            position[arr[i]-1]=i;
        }
        ans=position[n-1];
        for(i=n-1;i>0;i--)
        {
            ans=ans+abs(position[i]-position[i-1]);
        }
        cout<<ans<<endl;
        
    }
}
