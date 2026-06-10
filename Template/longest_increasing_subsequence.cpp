///// max then min
ll LIS(vector<ll>&vc) {
    vector<ll>tmp;
    for (ll x:vc) {
        auto it = upper_bound(all(tmp),x); // lower -> strictly inc , upper -> inc or equal
        if (it==tmp.end()) {
            tmp.push_back(x);
        }
        else {
            *it=x;
        }
    }
    return tmp.size();
}