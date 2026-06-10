vector<ll> idx(n,-1);
    stack<ll> st;
    for(ll i=n-1;i>=0;i--){
        while(st.size()&&vc[i]<vc[st.top()]){ // prev element less than current
            idx[st.top()]=i;
            st.pop();
        }
        st.push(i);
    }