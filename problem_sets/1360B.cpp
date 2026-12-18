#include<bits/stdc++.h>
using namespace std;
int main()
{
    int mini,diff,t,n,i;
    cin>>t;
    while(t--)
    {   mini=INT_MAX;
        cin>>n;
        vector<int>arr(n);
        for(i=0;i<n;i++)
        {
            cin>>arr[i];
        }
        sort(arr.begin(),arr.end());
        for(i=0;i<n-1;i++)
        {
            diff=arr[i+1]-arr[i];
            if(diff<mini)
            {
                mini=diff;
            }
        }
        cout<<mini<<endl;
    }
}
