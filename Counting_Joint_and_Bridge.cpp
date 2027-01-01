#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll n,m; 
ll inf = 1e18+7;
ll num[200005];
ll low[200005];
bool j[200005];
ll bridge = 0, joint = 0;

void dfs(ll u, vector<ll> adj[], ll pre, ll cnt){
    ll child = 0;
    num[u] = low[u] = ++cnt;
    for(auto v : adj[u]){

        if(v == pre){ continue; }

        if(!num[v]){

            dfs(v, adj, u, cnt);

            low[u] = min(low[u], low[v]);
            child++;
            if(low[v] == num[v]){ bridge++; }

            if((u==pre && child > 1) || (u!=pre && low[v] >= num[u])){
                j[u] = true;
            } 
            
        }
        else{ low[u] = min(low[u], num[v]); }
    }
}

void inp(){
    cin >> n >> m;
    vector<ll> adj[n+1];
    for(ll i = 1; i <= m; ++i){
        ll u,v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    
    for(ll i = 1; i <= n; ++i){
        if(num[i]==0){ 
            ll cnt = 0;
            dfs(i, adj, i, cnt); 
        }
    }
    for(ll i = 1; i <= n; ++i){
        if(j[i]==true){ joint++; }
    }
    cout << joint << " " << bridge << "\n"; 
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	//freopen("VBUSS27.inp", "r", stdin);
    //freopen("VBUSS27.out", "w", stdout);
    inp();
}


