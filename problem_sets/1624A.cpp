#include <bits/stdc++.h>
using namespace std;

int main()
{
  int t,n,i,ans;
  cin>>t;
  while(t--)
  {   ans=0;
      cin>>n;
      vector<int>arr(n);
      for(i=0;i<n;i++)
      {
          cin>>arr[i];
      }
      sort(arr.begin(),arr.end()); //1 2 2 3 4 4
      ans=arr[n-1]-arr[0];
      cout<<ans<<endl;
  }
}
