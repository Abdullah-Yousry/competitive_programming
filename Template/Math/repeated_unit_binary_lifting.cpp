const ll LOG = 31;
ll mod = 187587; // mod can be any numer not just prime
ll repunit[12][LOG];
ll add(ll a, ll b, ll m) {
	return a+b>=m?a+b-m:a+b;
}
ll fpow(ll b, ll p, ll m){
    if(p == 0){return 1;}
    ll half = fpow(b, p>>1, m)%m;
    return (p&1? ((half * half)%m * b) : (half * half))%m;
}
void bld() {
    for (ll d=1;d<=9;d++) {
        repunit[d][0]=d;
    }
    for (ll d=1;d<=9;d++) {
        for (ll b=1;b<LOG;b++) {
            repunit[d][b]=add(repunit[d][b-1]*fpow(10,1LL<<(b-1),mod)%mod,repunit[d][b-1],mod);
        }
    }
}
ll getRepunit(ll d, ll c) {
    ll ret=0;
    for (ll b=0;b<LOG;b++) {
        if (c>>b&1LL) {
           ret=add(ret*fpow(10,1LL<<b,mod)%mod,repunit[d][b],mod);
        }
    }
    return ret;
}