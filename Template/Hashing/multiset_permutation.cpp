random_device rd;
mt19937 mt(rd());
ll rnd(ll l, ll r) {
    return uniform_int_distribution<ll>(l, r)(mt);
}
const ll N = 1e6; // the max val in array
pair<ll,ll> hashVal[N]; // {hash,test case} for no init for each test case 
ll getHash(ll x) {
    if (hashVal[x].second < tc) {
        hashVal[x] = {rnd(1,1e14),tc};
    }
    return hashVal[x].first;
}