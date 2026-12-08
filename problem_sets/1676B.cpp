#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,t,i,ans;
    cin>>t;
    while(t--)
    {   ans=0;
        cin>>n;
        vector<int>arr(n);
        for(i=0;i<n;i++)
        {
            cin>>arr[i];
        }
        sort(arr.begin(),arr.end());
        for(i=1;i<n;i++)
        {
            ans=ans+arr[i]-arr[0];
        }
        cout<<ans<<endl;
    }
}
