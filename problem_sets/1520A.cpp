#include <bits/stdc++.h>
using namespace std;

int go_tillend(char ch,int i,string &s)
{   int j,shift;
    shift=0;
    for(j=i;j<s.length();j++)
    {
        if(s[j]==ch)
        shift++;
        else
        return shift;
    }
    return shift;
    
}


int find_ifthere(char ch,string &s,int i)
{
    int j;
    for(j=i;j<s.length();j++)
    {
        if(s[j]==ch)
        {
            return 0;
        }
    }
    return 1;
}

int main()
{
   int ans,t,i,n,a;
   string s;
   cin>>t;
   while(t--)
   {
       cin>>n;
       cin>>s;
        
        for(i=0;i<n;i++)
        {
            a=go_tillend(s[i],i,s);
            ans=find_ifthere(s[i],s,i+a);
            i=i+a-1;
            if(ans==0)
            {
                break;
            }
        }
       
       if(ans==0)    //suspecious
       {
           cout<<"NO"<<endl;
       }
       else         //non suspecious
       {
           cout<<"YES"<<endl;
       }
   }
}
