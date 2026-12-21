#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long t,n,maxi,mini;
    cin>>t;
    while(t--)
    {
        cin>>n;
        if(n%2==1 || n==2)
        {
            cout<<"-1"<<endl;
        }
        else
        {
            if(n%4==0)
            {
                maxi=n/4;
            }
            else
            {
                maxi=1+(n-6)/4;
            }
            
            if(n%6==0)
            {
                mini=n/6;
            }
            else if(n%6==2)
            {
                mini=2+(n-8)/6;
            }
            else
            {
                mini=1+(n-4)/6;
            }
            cout<<mini<<" "<<maxi<<endl;
        }
        
    }
}
