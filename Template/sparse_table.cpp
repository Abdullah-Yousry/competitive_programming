struct SparseTable{
    const ll LOG = 20;
    vector<vector<ll>>sp;
    ll n;
    SparseTable(vector<ll>&vc){
        n=sz(vc);
        sp.assign(n,vector<ll>(LOG,{}));
        build(vc);
    }
    void build(vector<ll>&vc){
        for(ll i=0;i<n;i++){
            sp[i][0]=vc[i];
        }
        for(ll p=1;p<LOG;p++){
            for(ll i=0;i+(1LL<<(p-1))<n;i++){
                sp[i][p]=merge(sp[i][p-1],sp[i+(1LL<<(p-1))][p-1]);
            }
        }
    }
    ll merge(ll a, ll b){
        return max(a,b);
    }
    ll query(ll l, ll r){
        if(r<l){
            return 0;
        }
        ll sz=r-l+1; 
        ll h1=sp[l][__lg(sz)];
        ll h2=sp[r-(1<<__lg(sz))+1][__lg(sz)];
        return merge(h1,h2);
    }
    ll queryLog(ll l, ll r){
        ll sz=r-l+1,ans=0,inc=0;
        for(ll b=__lg(sz);b>=0;b--){
            if((sz>>b)&1){
                ans=merge(ans,sp[l+inc][b]);
                inc+=1<<b;
            }
        }
        return ans;
    }
};