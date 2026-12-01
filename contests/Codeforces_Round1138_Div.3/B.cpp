#include <bits/stdc++.h>
using namespace std;

int main()
{   int n,k,t;
    cin>>t;
    long long p,ans;
    while(t--)
    {   ans=0;
        cin >>n>>k>>p;
        vector<long long> a(n);

        for (int i = 0;i<n;i++)
            cin >> a[i];

        sort(a.begin(), a.end());

        long long sum = 0;

        for (int i = 0; i < n; i++)
            ans += a[i];

        for (int i=0;i+k<=n; i+=k)
        {
            sum = 0;

            for (int j = i; j < i + k; j++)
                sum += a[j];

            if (sum < p)
                ans += (p - sum);
        }

        cout <<ans<<endl;
    }
    
}

