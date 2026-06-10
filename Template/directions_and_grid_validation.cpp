ll dx[8] {-1,0,1,0,-1,1,1,-1}; // j+dx
ll dy[8] {0,1,0,-1,-1,1,-1,1}; // i+dy
/*Knight moves*/
ll dx[8] {-2,-2,-1,-1,1,1,2,2};
ll dy[8] {1,-1,2,-2,2,-2,1,-1};
bool valid(ll i,ll j){
    return i>=0&&i<n&&j>=0&&j<m;
}