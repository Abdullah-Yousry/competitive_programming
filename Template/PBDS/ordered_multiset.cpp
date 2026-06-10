// Note: the erase by passing value don't work & upper_bound will be lower_bound and vice versa
#include <ext/pb_ds/tree_policy.hpp>
#include <ext/pb_ds/assoc_container.hpp>
namespace __gnu_pbds{
    typedef tree<long long,
            null_type,
            less_equal<long long>,
    rb_tree_tag,
    tree_order_statistics_node_update> ordered_set; 
}
using namespace __gnu_pbds;
// *find_by_order(k) --> return smallest k element
// order_of_key(x) --> return count of numbers that smaller than x