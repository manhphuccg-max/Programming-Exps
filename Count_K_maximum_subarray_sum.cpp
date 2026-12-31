#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define mp make_pair
#define f first
#define s second
int main(){
    //ios_base::sync_with_stdio(false);
    //cin.tie(0);
    ll n,k; cin >> n >> k;
    ll a[n], pref[n+1] = {0}, b = 0;
    multimap<ll,ll> sto;
    multiset<ll> cnt;
    ll ans = 0;
    for(ll i = 0; i < n; ++i){
        cin >> a[i];
        pref[i+1] = pref[i]+a[i];
        ans+=pref[i+1];
        sto.insert(mp(pref[i+1], i+1));
        cnt.insert(pref[i+1]);
        if(cnt.size() > k){
            auto it = cnt.begin();
            ans -= (*it);
            cnt.erase(it);
        }
    }
    for(auto x : cnt){ cout << x << " "; }
    cout << "\n";
    for(auto [t,d] : sto){
        for(ll i = d+1; i <= n; ++i){
            auto it = cnt.begin();
            if(pref[i]-pref[d] >= (*it)){
                cnt.insert(pref[i]-pref[d]);
                ans += (pref[i]-pref[d])-(*it);
                cnt.erase(it);
                b++;
            }
            if(b == k){ break; }
        }
    }
    for(auto x : cnt){ cout << x << " "; }
    cout << "\n";
    cout << ans << "\n";
}
