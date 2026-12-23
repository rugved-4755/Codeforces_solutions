#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t,x,y,rem_sp,ans;
    cin>>t;
    while(t--)
    {   
        cin>>x>>y;
        if(y%2==0)
        {
            ans=y/2;
            rem_sp=7*ans;
            if(x>rem_sp)
            {
                x=x-rem_sp;
                if(x%15==0)
                {
                    ans=ans+(x/15);
                }
                else
                {
                    ans=ans+(x/15)+1;
                }
            }
        }
        else
        {
            ans=y/2+1;
            rem_sp=11+(ans-1)*7;
            if(x>rem_sp)
            {
                x=x-rem_sp;
                if(x%15==0)
                {
                    ans=ans+(x/15);
                }
                else
                {
                    ans=ans+(x/15)+1;
                }
            }
            
        }
        cout<<ans<<endl;
        
    }
}
