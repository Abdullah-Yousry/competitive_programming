struct SegTree{ // Update point, Query range
#define LC (2LL*(x)+1LL)
#define RC (2LL*(x)+2LL)
#define MD  ((lx)+(rx))/2LL
    struct Node{
        ll sum;
        Node(ll s=0) {
            sum = s;
        }
    };
    vector<Node>seg;
    ll sz;
    SegTree(ll n){
        seg.assign(4*n,Node()); // Editable
        sz=n;
    }
    SegTree(vector<ll>&vc): SegTree(sz(vc)){
        build(vc,0,0,sz-1);
    }
    Node merge(Node a, Node b){
        Node c;
        c.sum = (a.sum + b.sum);
        return c;
    }
    void update(ll i,ll val, ll x=0, ll lx=0, ll rx=-1){
        if(rx==-1){
            rx=sz-1;
        }
        if(lx==rx){
            seg[x]=Node(val);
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
    Node query(ll l, ll r, ll x=0, ll lx=0, ll rx=-1){
        if(rx==-1){
            rx=sz-1;
        }
        if(r<lx||rx<l){
            return Node(); // Editable
        }
        if(l<=lx&&rx<=r){
            return seg[x];
        }
        return merge( query(l,r,LC,lx,MD), query(l,r,RC,MD+1,rx) );
    }
    void build(vector<ll>&vc, ll x, ll lx, ll rx){
        if(lx==rx){
            seg[x]=Node(0);
            return;
        }
        build(vc,LC,lx,MD);
        build(vc,RC,MD+1,rx);
        seg[x]=merge(seg[LC],seg[RC]);
    }
};