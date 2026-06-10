vector<ll> getDivisors(ll n){
    vector<ll> vc;
    ll i;
    for(i = 1; (i * i) < n; i++){
        if(n % i == 0){
            vc.push_back(i);
            vc.push_back(n / i);
        }
    }
    if(i * i == n){
        vc.push_back(i);
    }
    return vc;
}