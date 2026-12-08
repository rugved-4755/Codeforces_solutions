#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t,n,i;
    cin>>t;
    while(t--)
    {
        cin>>n;
        vector<int>ip(n);
        vector<int>op;
        for(i=0;i<n;i++)
        {
            cin>>ip[i];
        }
        for(i=0;i<n-1;i++)
        {
            if(i==0)
            {
                op.push_back(ip[0]);
            }
            if(ip[i]>ip[i+1])
            {
                op.push_back(ip[i+1]);
                op.push_back(ip[i+1]);
            }
            else
            {
                op.push_back(ip[i+1]);
            }
        }
        if(n==1)
        {
            cout<<"1"<<endl;
            cout<<ip[0]<<endl;
        }
        else{
        cout<<op.size()<<endl;
        for(i=0;i<op.size();i++)
        {
            cout<<op[i]<<" ";
        }
        cout<<endl;
        }
    }
   
}
