struct SegTree{ // Merge-Sort Tree
#define LC (2LL*(x)+1LL)
#define RC (2LL*(x)+2LL)
#define MID  ((lx)+(rx))/2LL
struct Node{
    vector<ll>sortedSub;
    Node(){
    }
};
    vector<Node>seg;
    ll sz;
    SegTree(ll n){
        seg.assign(4*n,Node()); // Editable
        sz=n;
    }
    SegTree(vector<ll>&vc):SegTree(sz(vc)){
        build(vc,0,0,sz-1);
    }
    Node merge(const Node &a,const Node& b){ // O(n) // Editable
        Node res;
        res.sortedSub.reserve(sz(a.sortedSub)+sz(b.sortedSub));
        ll idxA=0,idxB=0;
        while(idxA<a.sortedSub.size()&&idxB<b.sortedSub.size()){
            if(a.sortedSub[idxA]<b.sortedSub[idxB]){
                res.sortedSub.push_back(a.sortedSub[idxA]);
                idxA++;
            }
            else{
                res.sortedSub.push_back(b.sortedSub[idxB]);
                idxB++;                
            }
        }
        while(idxA<a.sortedSub.size()){
            res.sortedSub.push_back(a.sortedSub[idxA]);
            idxA++;
        }
        while(idxB<b.sortedSub.size()){
            res.sortedSub.push_back(b.sortedSub[idxB]);
            idxB++;
        }
        return res;
    }
    ll query(ll l, ll r, ll val, ll x=0, ll lx=0, ll rx=-1){ // get count of elem that > val
        if(rx==-1){
            rx=sz-1;
        }
        if(r<lx||rx<l){ 
            return 0; // Editable
        }
        if(l<=lx&&rx<=r){
            return seg[x].sortedSub.end()-upper_bound(all(seg[x].sortedSub),val);
        }
        return (query(l,r,val,LC,lx,MID)+query(l,r,val,RC,MID+1,rx)); 
    }
    void build(vector<ll>&vc, ll x, ll lx, ll rx){
        if(lx==rx){
            seg[x].sortedSub.push_back(vc[rx]);
            return;
        }
        build(vc,LC,lx,MID);
        build(vc,RC,MID+1,rx);
        seg[x]=merge(seg[LC],seg[RC]);
    }
};