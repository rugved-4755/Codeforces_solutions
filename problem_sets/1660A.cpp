#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t,a,b,ans;
    cin>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a==0)
        {
            cout<<"1"<<endl;
        }
        else if(b==0)
        {
            cout<<a+1<<endl;
        }
        else
        {
            cout<<a+2*b+1<<endl;
        }
        
    }
    
}
