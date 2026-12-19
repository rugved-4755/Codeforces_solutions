#include<bits/stdc++.h>
using namespace std;

char find_char(char arr[][3],int row)
{
    int i;
    char ch1,ch2;
    ch1='Z';
    ch2='Z';
    for(i=0;i<3;i++)
    {
        if(arr[row][i]=='?')
        {
            continue;
        }
        if(ch1=='Z')
        {
            ch1=arr[row][i];
        }
        else
        {
            ch2=arr[row][i];
        }
    }
    // cout<<ch1<<" "<<ch2<<endl;
    if(ch1!='A')
    {
        if(ch2!='A')
        return 'A';
    }
    if(ch1!='B')
    {
        if(ch2!='B')
        return 'B';
    }
    return 'C';
}


int main()
{
    int t,row,i,j;
    char arr[3][3];
    char ch;
    cin>>t;
    while(t--)
    {
        for(i=0;i<3;i++)
        {
            for(j=0;j<3;j++)
            {
                cin>>arr[i][j];
                if(arr[i][j]=='?')
                {
                    row=i;
                }
            }
        }
        ch=find_char(arr,row);
        cout<<ch<<endl;
        
    }
}
