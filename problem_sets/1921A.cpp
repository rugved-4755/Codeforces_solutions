#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t,i,v1,v2,v3,ans;
    vector<int>x(4);
    vector<int>y(4);
    cin>>t;
    while(t--)
    {
        for(i=0;i<4;i++)
        {
           cin>>x[i]>>y[i]; 
        }
        for(i=1;i<=3;i++)
        {
            if(i==1)
            {
                v1=pow(x[i]-x[i-1],2)+pow(y[i]-y[i-1],2);    
            }
            else if(i==2)
            {
                v2=pow(x[i]-x[i-1],2)+pow(y[i]-y[i-1],2);
                if(v1==v2)
                {
                    continue;
                }
                else
                {
                    ans=min(v1,v2);
                }
            }
            else
            {
                v3=pow(x[i]-x[i-1],2)+pow(y[i]-y[i-1],2);
                ans=min(v1,min(v2,v3));
            }
            
        }
        cout<<ans<<endl;

    }
}
