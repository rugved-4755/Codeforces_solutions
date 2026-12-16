#include <bits/stdc++.h>
using namespace std;

int main()
{   
    int t,a,b,c;
    int time1,time2;
    cin>>t;
    while(t--)
    {
        cin>>a>>b>>c;
        time1=a-1;
        
        if(c<b)
        {
            time2=b-1;
        }
        else
        {
            time2=(c-b)+(c-1);
        }
        if(time1<time2)
        {
            cout<<"1"<<endl;
        }
        else if(time1>time2)
        {
            cout<<"2"<<endl;
        }
        else
        {
            cout<<"3"<<endl;
        }
    }
    
}
