#include <bits/stdc++.h>
using namespace std;
int main() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--) 
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        vector<int> lf(n+1), rg(n+1), dp(n+1);
        vector<int> odr,st;
        for(int i=1; i<=n; i++)
        {
            cin >> lf[i] >> rg[i];
        }
        st.push_back(1);
        while(!st.empty()) 
        {
            int u = st.back();
            st.pop_back();
            odr.push_back(u);
            if(lf[u])
            {
                st.push_back(lf[u]);
            }
            if(rg[u])
            {
                st.push_back(rg[u]);
            }
        }
        reverse(odr.begin(), odr.end());
        for(int u : odr) 
        {
            if(lf[u] == 0 && rg[u] == 0) 
            {
                dp[u] = 0;
                continue;
            }
            if(lf[u]) 
            {
                dp[u] = dp[lf[u]];
                if(s[u-1] != 'L')
                {
                    dp[u]++;
                }
                if(rg[u]) 
                {
                    int x = dp[rg[u]];
                    if(s[u-1] != 'R')
                    {
                        x++;
                    } 
                    if(x < dp[u])
                    {
                        dp[u] = x;
                    }  
                }
            }
            else 
            {
                dp[u] = dp[rg[u]];
                if(s[u-1] != 'R')
                {
                    dp[u]++;
                }
            }
        }
        cout << dp[1] << endl;
    }
    return 0;
}