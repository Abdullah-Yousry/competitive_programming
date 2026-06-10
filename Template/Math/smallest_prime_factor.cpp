const ll N = 2e7+3;
int spf[N];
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