const ll N = 1e6+3;
ll spf[N]; 
void seive(){
    for(ll i=2;i<N;i++){
        spf[i]=i;
    }
    for(ll n = 2; n*n < N; n++){
        if(spf[n]==n){ // prime
            for(ll m = n*n; m < N; m += n) {
                if (spf[m]==m) {
                    spf[m] = n;
                }
            }
        }
    }
}
vector<ll> getDistinctPrimeFactors(ll n) {
    vector<ll> ret;
    while (n>1) {
        ll p=spf[n];
        ret.push_back(p);
        while(n%p==0) {
            n/=p;
        }
    }
    return ret;
}