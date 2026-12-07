#include <bits/stdc++.h>
using namespace std;
int main()
{   
    int i,t,n,temp,sum;
    cin>>t;
    while(t--)
    {   
        cin>>n;
        sum=0;
        for(i=1;i<n;i++)
        {
            cin>>temp;
            sum=sum+temp;
        }
        cout<<-sum<<endl;
    }
}
