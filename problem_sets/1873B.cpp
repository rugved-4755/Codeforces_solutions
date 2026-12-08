#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t,n,i,pro;
    cin>>t;
    while(t--)
    {   pro=1;
        cin>>n;
        vector<int>arr(n);
        for(i=0;i<n;i++)
        {
            cin>>arr[i];
        }
        sort(arr.begin(),arr.end());
        arr[0]=arr[0]+1;
        for(i=0;i<n;i++)
        {
            pro=pro*arr[i];
        }
        cout<<pro<<endl;
    }
    
}
