#include <bits/stdc++.h>
using namespace std;

bool check(string s)
{   bool ans;
    string name="Timur";
    int i,j;
    for(i=0;i<5;i++)
    {   
        for(j=0;j<5;j++)
        {   ans=0;
            if(s[j]==name[i])
            {
                ans=1;
                break;
            }
            
        }
        if(ans==0)
        {
                return ans;
        }
    }
    return ans;
}

int main()
{
    int t,n;
    bool ans;
    string s;
    cin>>t;
    while(t--)
    {
        cin>>n;
        cin>>s;
        if(n==5)
        {
           ans=check(s);
           if(ans)
           {
               cout<<"YES"<<endl;
           }
           else
           {
               cout<<"NO"<<endl;
           }
        }
        else
        {
            cout<<"NO"<<endl;
        }
    }
}
