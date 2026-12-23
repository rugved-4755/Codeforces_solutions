#include<bits/stdc++.h>
using namespace std;
int main()
{
    int i,t,n,maxi;
    cin>>t;
    while(t--)
    {   maxi=INT_MIN;
        cin>>n;
        vector<int>strength(n);
        for(i=0;i<n;i++)
        {
            cin>>strength[i];
            if(maxi<strength[i])
            maxi=strength[i];
        }
        if(maxi==strength[0] || maxi==strength[n-1])
        {
            cout<<maxi-1<<endl;
        }
        else
        {
            cout<<maxi-2<<endl;
        }
        
    }
}
