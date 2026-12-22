#include<bits/stdc++.h>
using namespace std;

int main()
{
    int i,t,n;
    bool p67;
    cin>>t;
    while(t--)
    {   
        p67=false;
        cin>>n;
        vector<int>arr(n);
        for(i=0;i<n;i++)
        {
            cin>>arr[i];
            if(arr[i]==67)
            {
                p67=true;
            }
        }
        if(p67)
        {
        cout<<"YES"<<endl;
        }
        else
        {
        cout<<"NO"<<endl;
        }
    
    }
    
}
