#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t,x,min,digit;
    cin>>t;
    while(t--)
    {   
        min=INT_MAX;
        cin>>x;
        while(x!=0)
        {
            digit=x%10;
            if(digit<min)
            {
                min=digit;
            }
            x=x/10;
        }
        cout<<min<<endl;
        
    }
}
