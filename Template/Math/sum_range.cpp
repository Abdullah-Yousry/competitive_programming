ll SUM(ll l, ll r) { // [l,r]
    l--;
    if (r<l||r<=0) {
        return 0;
    }
    ll sumR = r*(r+1)/2,sumL=l*(l+1)/2;
    if (l<=0) {
        return sumR;
    }
    return sumR-sumL;
}