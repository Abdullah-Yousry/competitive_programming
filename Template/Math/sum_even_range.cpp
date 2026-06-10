ll sumEvn(ll start, ll en) { // start & en is even number
    ll posL=start/2,posR=en/2;
    posL--;
    return  (posR*(posR+1))-(posL*(posL+1));
}