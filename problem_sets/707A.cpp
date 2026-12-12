 #include <bits/stdc++.h>
using namespace std;

int main()
{
    int i,j,n,m,flag;
    char arr[100][100];
    cin>>n>>m;
    
    for(i=0;i<n;i++)
    {   flag=0;
        for(j=0;j<m;j++)
        {   
            cin>>arr[i][j];
            if(arr[i][j]=='C' || arr[i][j]=='M' || arr[i][j]=='Y' )
            {
               flag=1;
               break;
            }
        }
        if(flag==1)
        {
            break;
        }
    }
    if(flag==1)
    {
        cout<<"#Color";
    }
    else
    {
        cout<<"#Black&White";
    }
    
    
}
