#include<bits/stdc++.h>
using namespace std;

int main()
{
    int sum,i,k;
    vector<int>arr(12);
    cin>>k;
    for(i=0;i<=11;i++)
    {
        cin>>arr[i];
    }
    sort(arr.begin(),arr.end());
    sum=0;
    for(i=0;i<12;i++)
    {
        if(sum>=k)
        break;
        sum=sum+arr[11-i];
        
    }
    
    if(sum>=k)
    cout<<i;
    else
    cout<<"-1";
}
