#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t,n,i,pos,neg,ans,dif;
    cin>>t;
    while(t--)
    {   pos=neg=0;
        cin>>n;
        ans=0;
        vector<int>arr(n);
        for(i=0;i<n;i++)
        {
            cin>>arr[i];
            if(arr[i]==1)
            {
                pos++;
            }
            else
            {
                neg++;
            }
        }
        if(neg>pos)
        {
            if((neg-pos)%2==0)
            {
                ans=(neg-pos)/2;
                neg=neg-(neg-pos)/2;
                pos=pos+(neg-pos)/2;
            }
            else
            {
                ans=(neg-pos+1)/2;
                neg=neg-(neg-pos+1)/2;
                pos=pos+(neg-pos+1)/2;
            }
        }
        if(neg%2==1)
        {
            ans=ans+1;
        }
        cout<<ans<<endl;
    }

    
}
