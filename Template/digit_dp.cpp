ll dp[20][5][5][5];
ll rec(ll i, ll lessR, ll greaterL, ll leadingZ, string&l, string&r) {
    if (i==sz(l)) {
        return ; // Edit
    }
    ll &ret = dp[i][lessR][greaterL][leadingZ];
    if (~ret) return ret;
    ret=0;
    ll start=greaterL?0:l[i],limit=lessR?9:r[i];
    for (ll d=start;d<=limit;d++) {
        ll z=leadingZ&&!d;
        ll res=rec(i+1,lessR||d<r[i],greaterL||d>l[i],z,l,r);
				// DO 
    }
    return ret;
}