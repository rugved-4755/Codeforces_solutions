#include<bits/stdc++.h>
using namespace std;
int main()
{
      
    long long i,n,t,now,add;
    string s;
    cin>>t;
    while(t--)
    {   now=1;
        cin>>s;
        n=s.length();
        if(s[n-1]=='L')
        {
            cout<<"-1"<<endl;
        }
        else
        {
            for(i=n-1;i>=0;i--)
            {
              if(s[i]=='S')
              {
                  add=now+1;
                  now=now+add;
              }
              else
              {
                  add=1;
                  now=now+add;
              }
            }
            cout<<now<<endl;
        }
    }
}
