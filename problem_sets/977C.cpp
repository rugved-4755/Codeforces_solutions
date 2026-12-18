#include<bits/stdc++.h>
using namespace std;
int main()
{
    int i,n,k,cnt,x;
    cin>>n>>x;
    vector<int>arr(n);
    for(i=0;i<n;i++)
    {
     cin>>arr[i];   
    }
    cnt=0;
    sort(arr.begin(),arr.end());
    if(arr[x]-arr[x-1]<=1)
    {
        cout<<"-1";
    }
    else
    {
        cout<<arr[x-1]+1;
    }
}
