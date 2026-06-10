vector<ll> countGcdSubset(vector<ll>&vc, ll maxVal, ll mod) {
    ll n=vc.size();
    const ll N = maxVal+1; // (the biggest number you want to calculate)+1
    vector<ll> dp(N,0),frq(N,0);
    // 1. Fill frequency array
    for (ll i:vc) {
        frq[i]++;
    }
    // 2. Precompute powers of 2 (2^cnt - 1) to avoid repeated fpow
    vector<ll> p2(n + 1); // p2[pw] = fpow(2,pw)-1
    p2[0] = 0; // because 2^0 - 1 = 0 (empty subseq doesn't count)
    ll cur = 1;
    for(ll i = 1; i <= n; i++) {
        cur = (cur * 2) % mod;
        p2[i] = (cur - 1 + mod) % mod;
    }
    // 3. Inclusion-Exclusion DP
    for (ll i = N - 1; i >= 1; i--) {
        ll cnt_multiples = 0;
        for (ll j = i; j < N; j += i) {
            cnt_multiples += frq[j];
        }
        dp[i] = p2[cnt_multiples]; // All possible subsequences where GCD is a multiple of i
        // Subtract cases where GCD is 2*i, 3*i, etc. to get EXACTLY i
        for (ll j = 2 * i; j < N; j += i) {
            dp[i] = (dp[i] - dp[j] + mod) % mod;
        }
    }
    return dp;
}