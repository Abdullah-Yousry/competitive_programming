struct SegTree{ // Find mex in static range
#define LC (2LL*(x)+1LL)
#define RC (2LL*(x)+2LL)
#define MD  ((lx)+(rx))/2LL
    vector<ll>seg; // hold last idx of element
    ll sz;
    SegTree(ll n=1e6+1){ // the max mex you can achive + 1
        seg.assign(4*n,-1);
        sz=n;
    }
    ll merge(ll a, ll b){
        return min(a,b);
    }
    void update(ll i,ll val, ll x=0, ll lx=0, ll rx=-1){
        if(rx==-1){
            rx=sz-1;
        }
        if(lx==rx){
            seg[x]=val;
            return;
        }
        if(i<=MD){
            update(i,val,LC,lx,MD);
        }
        else{
            update(i,val,RC,MD+1,rx);
        }
        seg[x]=merge(seg[LC],seg[RC]);
    }
    ll query(ll l, ll x=0, ll lx=0, ll rx=-1){
        if(rx==-1){
            rx=sz-1;
        }
        if(lx==rx){
            return rx;
        }
        if(seg[LC]<l){
            return query(l,LC,lx,MD);
        }
        return query(l,RC,MD+1,rx);
    }
};
// Sort queries based on r & update like this
/*
		ll lstR=0;
    for (auto [r,l,i]:queries) {
        for (ll j=lstR;j<=r;j++) {
            seg.update(vc[j],j);
        }
        lstR=r+1;
        ans[i]=seg.query(l);
    }
*/