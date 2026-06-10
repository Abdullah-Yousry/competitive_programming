vector<ll> KMP(string &s) {
    ll n = s.size();
    vector<ll> pi(n,0);
    for (ll i=1,j=0;i<n;i++) {
        while (j&&s[i]!=s[j]) {
            j=pi[j-1];
        }
        if (s[i]==s[j]) {;
            j++;
        }
        pi[i] = j;
    }
    return pi;
}
/*
get min Peroidic 
    ll p=n-pi[n-1];
    cout<<(n%p==0?p:n);
*/
/*=======================================*/
vector<vector<ll>>aut(sz(t)+1, vector<ll>(26,0)); // return the max pre-suf if you put any char in index i
    aut[0][t[0]-'a']=1;
    for (ll i=1;i<=sz(t);i++) {
        for (ll j=0;j<26;j++) {
            if (i<sz(t)&&t[i]-'a'==j) {
                aut[i][j]=i+1;
            }
            else {
                aut[i][j]=aut[pi[i-1]][j];
            }
        }
    }