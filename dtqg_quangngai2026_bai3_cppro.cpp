#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll n,m;
ll e[200005];
bool vis[200005];
vector<pair<ll,ll>> br;

void bfs(ll s, vector<pair<ll,ll>> adj[], bool &vis[]){
    queue<ll> q;
    q.push(s);
    ll sum = 0
    while(!q.empty()){
        ll u = q.front();
        q.pop_back();
        
        if(vis[u]==true){ continue; }
        vis[u] = true;
        
        for(auto [v,c] : adj[u]){
            if(vis[v]==false && c==0){
                sum+=e[v]; 
            }    
        }
    }
}

void dfs(ll s, bool vis[]){
    vis[s] = true; 
    ll cnt = 0;
    pair<ll,ll> sto;
    for(auto [v,c] : adj[s]){
        if(vis[v]==false){
            cnt++; sto = {s,v};
            dfs(u);
        }
    }
    if(cnt==1){ br.push_back(sto); }
}

void inp(){
    cin >> n >> m;
    vector<pair<ll,ll>> adj[n+1];
    bool vis[n+1], br[n+1];

    // Step 1: Input
    for(ll i = 1; i <= n; ++i){ cin >> e[i]; }
    
    for(ll i = 1; i <= m; ++i){
        ll u,v; cin >> u >> v;
        adj[u].push_back({v,0});
        adj[v].push_back({u,0});
    }
    
    // Step 2: Searching and eliminating the bridges
        dfs(1, vis);
        for(auto [u,v] : br){
            adj[u]
        }
    
    // Step 3: BFS the sub-tree, calculate their sums and find 
    // the 2 maximum sums
    memset(vis, false, sizeof(vis));
    vector<ll> ans;
    ans.reserve(n+1);
    ll j = 0;
    for(ll i = 1; i <= n; ++i){
        if(br[i]==false && vis[i]==false){
            ll cur = bfs(i, adj, vis);
            ans[j] = cur; j++;
        }
    }
    sort(ans.begin(), ans.end());
    cout << ans[j-1]+ans[j-2] << "\n";
}


int main() {
	//ios_base::sync_with_stdio(false);
	//cin.tie(0);
	
	inp();
}
