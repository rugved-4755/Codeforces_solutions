 
#include <bits/stdc++.h>
using namespace std;

int main()
{

    int t;
    cin >> t;
    while(t--)
    {
        long long n, x;
        cin >> n >> x;
        vector<long long> a(n);

        for(int i = 0; i < n; i++)
            cin >> a[i];

        long long prev = 0;
        string ans = "";
        bool flag = true;

        for(int i = 0; i < n; i++)
        {
            long long best = LLONG_MAX;
            char op = '?';

            if(a[i] >= prev)
            {
                best = a[i];
                op = '-';
            }

            if(a[i] + x >= prev && a[i] + x < best)
            {
                best = a[i] + x;
                op = '+';
            }

            if(a[i] * x >= prev && a[i] * x < best)
            {
                best = a[i] * x;
                op = '*';
            }

            if(op == '?')
            {
                flag = false;
                break;
            }

            prev = best;
            ans += op;
        }

        if(flag)
            cout << ans << '\n';
        else
            cout << -1 << '\n';
    }


}


