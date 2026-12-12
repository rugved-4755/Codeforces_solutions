#include<bits/stdc++.h>
using namespace std;
int main()
{
  int t,l,a,b;
  cin>>t;
  while(t--)
  {
      cin>>l>>a>>b;
      int g1=gcd(a,l);
      int g2=gcd(b,l);
      int lcm_g=(g1/gcd(g1,g2))*g2;
      cout<<l/lcm_g<<endl;
  }
}
