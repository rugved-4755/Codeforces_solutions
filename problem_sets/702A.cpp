#include <bits/stdc++.h>
using namespace std;

int substr_len(int arr[],int i,int n)
{
    int j,len;
    len=1;
    for(j=i;arr[j-1]<arr[j] && j<n;j++)
    {
        len++;
    }
    return len;
}




int main()
{   
    int max,check,i,n;
    int arr[100000];
    cin>>n;
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    max=1;
    for(i=0;i<n-1;i++)
    {
        check=substr_len(arr,i+1,n);
        if(check>max)
        max=check;
        i=i+check-1;
    }
    cout<<max;
}
