#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,t,odd,even,i,temp;
    cin>>t;
    while(t--)
    {   odd=0;
        cin>>n;
        for(i=1;i<=n;i++)
        {
            cin>>temp;
            if(temp%2==1)
            {
                odd++;
            }
        }
        even=n-odd;
        if(odd%2==1)
        {
            cout<<"YES"<<endl;
        }
        else 
        {   
            if(odd==0)
            {
             cout<<"NO"<<endl;   
            }
            else
            {
            if(even>0)
            {
                cout<<"YES"<<endl;
            }
            else
            {
                cout<<"NO"<<endl;
            }
            }
        }
    }
    
}
