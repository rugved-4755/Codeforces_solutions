#include <bits/stdc++.h>
using namespace std;

bool check(string &s)
{
    int i,x;
    bool ans=0;
    x=s.length();
    for(i=1;i<x;i++)
    {
        if(s[0]!=s[i])
        {
            swap(s[0],s[i]);
            ans=1;
            break;
        }
    }
    return ans;
}

int main()
{
   int t,x;
   bool ans;
   string s;
   cin>>t;
   while(t--)
   {
       cin>>s;
       ans=check(s);
       if(ans)
       {
           cout<<"YES"<<endl<<s<<endl;
       }
       else
       {
           cout<<"NO"<<endl;
       }
   }
}
