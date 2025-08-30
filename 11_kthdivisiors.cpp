#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
set<ll> s;
vi smallestdiv(N + 4, -1);
void divisiorsofn(ll n)
{
    for (int i = 1; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            s.insert(i);
            ll x = n / i;
            s.insert(x);
        }
    }
}
void smalldiv()
{
    smallestdiv[1] = 1;
    for (int i = 2; i <= N; i++)
    {
        if (smallestdiv[i] == -1)
        {
            for (int j = i; j <= N; j += i)
            {
                if (smallestdiv[j] == -1)
                    smallestdiv[j] = i;
            }
        }
    }
}
void largestdiv()
{
    vi lf(N + 1, 1);
    for (int i = 4; i <= N; i++)
    {
        for (int j = 2; j * j <= i; j++)
        {
            if (i % j == 0)
            {
                lf[i] = i / j;
                break;
            }
        }
    }
}

int main()
{
    ll n;
    cin >> n;
    divisiorsofn(n);
    for (auto it : s)
        cout << it << " ";
    vector<int> v;
    v.assign(s.begin(), s.end());
    int x;
    while (cin >> x)
    {
        cout << v[x - 1] << endl;
    }
}