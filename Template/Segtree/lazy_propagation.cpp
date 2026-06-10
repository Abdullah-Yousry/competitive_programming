struct SegTree{ // Lazy Propogation
#define LC (2LL*(x)+1LL)
#define RC (2LL*(x)+2LL)
#define MID ((lx)+(rx))/2LL
    struct Node {
        ll sum;
        Node(ll s=0) {
            sum=s;
        }
    };
    vector<Node>seg;
    vector<pair<ll,ll>>lazy; // increament each index by i-l+1 then divide & store this {1-l,cnt}
    ll sz;
    SegTree(ll n){
        seg.assign(4*n,Node()); // Editable
        lazy.assign(4*n,{}); // Editable
        sz=n;
    }
    SegTree(vector<ll>&vc):SegTree(sz(vc)){
        build(vc,0,0,sz-1);
    }
    Node merge(Node a,Node b){ // Editable
        Node res;
        res.sum=a.sum+b.sum;
        return res;
    }
    void proppgate(ll x, ll lx, ll rx){
        if(lazy[x].second==0){
            return;
        }
        if(lx!=rx){
            lazy[LC].first+=lazy[x].first;
            lazy[LC].second+=lazy[x].second;
            lazy[RC].first+=lazy[x].first;
            lazy[RC].second+=lazy[x].second;
        }
        ll sz=rx-lx+1;
        seg[x].sum+=lazy[x].first*sz+lazy[x].second*SUM(lx,rx);
        lazy[x]={};
    }
    void update(ll l, ll r, ll val, ll x=0, ll lx=0, ll rx=-1){
        if(rx==-1){
            rx=sz-1;
        }
        proppgate(x,lx,rx);
        if(r<lx||rx<l){
            return;
        }
        if(l<=lx&&rx<=r){
            lazy[x].first+=1-l;
            lazy[x].second++;
            proppgate(x,lx,rx);
            return;
        }
        update(l,r,val,LC,lx,MID);
        update(l,r,val,RC,MID+1,rx);
        seg[x]=merge(seg[LC],seg[RC]);
    }
    Node query(ll l, ll r, ll x=0, ll lx=0, ll rx=-1){
        if(rx==-1){
            rx=sz-1;
        }
        proppgate(x,lx,rx);
        if(r<lx||rx<l){
            return Node(); // Editable
        }
        if(l<=lx&&rx<=r){
            return seg[x];
        }
        return merge(query(l,r,LC,lx,MID), query(l,r,RC,MID+1,rx));
    }
    void build(vector<ll>&vc, ll x, ll lx, ll rx){
        if(lx==rx){
            seg[x]=Node(vc[rx]);
            return;
        }
        build(vc,LC,lx,MID);
        build(vc,RC,MID+1,rx);
        seg[x]=merge(seg[LC],seg[RC]);
    }
};