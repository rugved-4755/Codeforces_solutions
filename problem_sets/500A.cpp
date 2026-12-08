#include <bits/stdc++.h>
using namespace std;

int main()
{
    int i,n,t;
    int arr[30000];
    cin>>n>>t;
    for(i=0;i<n;i++)
    {
     cin>>arr[i];   
    }
    for(i=0;i<t-1;i++)
    {
        i=i+arr[i]-1;
    }
    if(i==t-1)
    cout<<"YES";
    else
    cout<<"NO";
}
