struct BinaryTrie {
    const ll LOG = 60;
    struct Node {
        array<ll,2> go;
        ll sz=0,mxI=-1;
    };
    vector<Node> vc;
    ll newNode() {
        vc.emplace_back();
        return vc.size()-1;
    }
    BinaryTrie() {
        newNode();
    }
    void update(ll x, ll i, ll op) {
        ll u=0;
        for (ll b=LOG-1;b>=0;b--) {
            ll c = (x>>b&1LL);
            if (!vc[u].go[c]) {
                vc[u].go[c] = newNode();
            }
            u = vc[u].go[c];
            vc[u].sz+=op;
            vc[u].mxI=max(vc[u].mxI,i);
        }
    }
    ll query1(ll x, ll md) { // get the max Idx that x xor ? >=md
        ll u = 0, idx = -1;
        for (ll b = LOG - 1; b >= 0; b--) {
            ll c = x >> b & 1LL;
            ll xor0 = vc[u].go[c];
            ll xor1 = vc[u].go[c ^ 1LL];
            if (md>>b&1LL) {
                if (vc[xor1].sz) {
                    u=xor1;
                }
                else {
                    return idx;
                }
            }
            else {
                if (vc[xor1].sz) {
                    idx=max(idx,vc[xor1].mxI);
                }
                if (vc[xor0].sz) {
                    u=xor0;
                }
                else {
                    return idx;
                }
            }
        }
        return max(idx,vc[u].mxI);
    }
    ll minXor(ll x) {
        ll u = 0, ret = 0;
        for (ll b = LOG - 1; b >= 0; b--) {
            ll c = x >> b & 1LL;
            ll xor0 = vc[u].go[c];
            ll xor1 = vc[u].go[c ^ 1LL];
            if (vc[xor0].sz) {
                u = xor0;
            } else {
                ret |= 1LL << b;
                u = xor1;
            }
        }
        return ret;
    }
    ll maxXor(ll x) {
        ll u = 0, ret = 0;
        for (ll b = LOG - 1; b >= 0; b--) {
            ll c = x >> b & 1LL;
            ll xor0 = vc[u].go[c];
            ll xor1 = vc[u].go[c ^ 1LL];
            if (vc[xor1].sz) {
                ret |= 1LL << b;
                u = xor1;
            } else {
                u = xor0;
            }
        }
        return ret;
    }
};