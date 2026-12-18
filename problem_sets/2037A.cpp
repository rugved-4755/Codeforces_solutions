#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t,n,i,ans;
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
        for(i=0;i<n-1;i++)
        {
            if(arr[i]==arr[i+1])
            {
                ans++;
                i=i+1;
            }
        }
        cout<<ans<<endl;
    }
}
