const ll N = 1e6; // max limit is 1e6
vector<vector<ll>> divs(N+1);
void genAllDivs() {
    for (ll i=1;i<=N;i++) {
        for (ll j=i;j<=N;j+=i) {
            divs[j].push_back(i);
        }
    }
}