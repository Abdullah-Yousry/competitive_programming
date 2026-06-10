bool isTangent(ll x1,ll y1,ll r1,ll x2,ll y2,ll r2) {
    ll sq_dist = (x1-x2)*(x1-x2)+(y1-y2)*(y1-y2);
    return sq_dist <= (r1+r2)*(r1+r2);
}