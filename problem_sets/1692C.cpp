#include<bits/stdc++.h>
using namespace std;
int main()
{
    int i,j,t;
    int a[8];
    char arr[8][8];
    cin>>t;
    while(t--)
    {
        for(i=0;i<8;i++)
        {   a[i]=0;
            for(j=0;j<8;j++)
            {
                cin>>arr[i][j];
                if(arr[i][j]=='#')
                {
                    a[i]++;
                }
            }
        }
        for(i=1;i<7;i++)
        {
            if(a[i]==1 && a[i-1]==2 && a[i+1]==2)
            {
                break;
            }
        }
        for(j=1;j<7;j++)
        {
            if(arr[i][j]=='#')
            {
                break;
            }
        }
        cout<<i+1<<" "<<j+1<<endl;
    }
    
}
