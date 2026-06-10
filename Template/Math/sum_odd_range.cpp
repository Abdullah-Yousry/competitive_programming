ll sumOdd(ll start, ll en) { // start & en is odd number
    ll posL=start/2+1,posR=en/2+1;
    posL--;
    return  (posR*posR)-(posL*posL);
}