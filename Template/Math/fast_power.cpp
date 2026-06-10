ll fpow(ll b, ll p, ll m){
    if(p == 0){return 1;}
    ll half = fpow(b, p>>1, m)%m;
    return (p&1? ((half * half)%m * b) : (half * half))%m;
}