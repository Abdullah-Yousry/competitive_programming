random_device rd;
mt19937 mt(rd());
ll rnd(ll l, ll r) {
    return uniform_int_distribution<ll>(l, r)(mt);
}
ll subtract(ll a, ll b, ll m) {
		return a-b<0?a-b+m:a-b;
}
ll add(ll a, ll b, ll m) {
		return a+b>=m?a+b-m:a+b;
}
const ll N = 1e6+5, mod = 1e9 + 123, mod2= 1e9+33;
ll B,B2;
ll pw[N],pw2[N];
void bld() { // Call it before cases
    B=rnd(300,1e8);
    B2=rnd(300,1e8);
    pw[0]=pw2[0]=1;
    for (ll i=1;i<N;i++) {
        pw[i]=1LL*pw[i-1]*B%mod;
        pw2[i]=1LL*pw2[i-1]*B2%mod2;
    }
}
struct Hash { // 0-baesd
    ll n;
    string s;
    Hash(string &_s) {
        s = _s;
        n=s.size();
        prefixBld(); suffixBld();
    }
    vector<pair<ll,ll>>pre,suf;
    void prefixBld() { // Call it first
        ll h=0,h2=0;
        for (char c:s) {
            h=add(1LL*h*B%mod,c,mod);
            h2=add(1LL*h2*B2%mod2,c,mod2);
            pre.emplace_back(h,h2);
        }
    }
    void suffixBld() { // Call it first
        ll h=0,h2=0;
        suf.assign(sz(s),{});
        for (ll i=sz(s)-1;i>=0;i--) {
            char c=s[i];
            h=add(1LL*h*B%mod,c,mod);
            h2=add(1LL*h2*B2%mod2,c,mod2);
            suf[i]={h,h2};
        }
    }
    pair<ll,ll> getPre(ll l, ll r) {
        if (l==0) {
            return pre[r];
        }
        ll sz=r-l+1;
        l--;
        ll h=subtract(pre[r].first,1LL*pre[l].first*pw[sz]%mod,mod);
        ll h2=subtract(pre[r].second,1LL*pre[l].second*pw2[sz]%mod2,mod2);
        return {h,h2};
    }
    pair<ll,ll> getSuf(ll l, ll r) {
        if (r==n-1) {
            return suf[l];
        }
        ll sz=r-l+1;
        r++;
        ll h=subtract(suf[l].first,1LL*suf[r].first*pw[sz]%mod,mod);
        ll h2=subtract(suf[l].second,1LL*suf[r].second*pw2[sz]%mod2,mod2);
        return {h,h2};
    }
};