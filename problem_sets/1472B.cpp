#include <bits/stdc++.h>
using namespace std;

int main()
{
   int t,n,i,temp,n_1;
   cin>>t;
   while(t--)
   {    n_1=0;
        cin>>n;
        for(i=1;i<=n;i++)
        {
            cin>>temp;
            if(temp==1)
            n_1++;
        }
        if(n_1%2==0)
        {
            if((n-n_1)%2==0)        //no of even=even
            {
                cout<<"YES"<<endl;
            }
            else                    //no of even=odd
            {
                if(n_1!=0)
                {
                    cout<<"YES"<<endl;
                }
                else
                {
                    cout<<"NO"<<endl;
                }
            }
        }
        else
        {
            cout<<"NO"<<endl;
        }
       
   }
   
}
