// _STL::_Rb_tree<K,pair<const K,unsigned>>::insert_unique(const value_type&), the
// shipped (later 4.6.x) STLport body: the begin() case passes __x, and the
// library's _Rb_global<bool>::_M_decrement is an out-of-line call (declared
// as an explicit specialization so the inline iterator operator-- calls it).
#include <map>
namespace std { template <> _Rb_tree_node_base *_STLP_CALL _Rb_global<bool>::_M_decrement(_Rb_tree_node_base *); }
struct K_2620 { int a, b; };
bool __cdecl operator<(const K_2620 &, const K_2620 &);
typedef std::pair<const K_2620, unsigned> V_005A2620;
typedef std::_Rb_tree<K_2620, V_005A2620, std::_Select1st<V_005A2620>, std::less<K_2620>, std::allocator<V_005A2620> > T_005A2620;
template <> std::pair<T_005A2620::iterator, bool> T_005A2620::insert_unique(const V_005A2620 &__v)
{
  _Link_type __y = this->_M_header._M_data;
  _Link_type __x = _M_root();
  bool __comp = true;
  while (__x != 0) {
    __y = __x;
    __comp = _M_key_compare(std::_Select1st<V_005A2620>()(__v), _S_key(__x));
    __x = __comp ? _S_left(__x) : _S_right(__x);
  }
  iterator __j = iterator(__y);
  if (__comp)
    if (__j != begin())
      --__j;
    else
      return std::pair<iterator,bool>(_M_insert(__x, __y, __v), true);
  if (_M_key_compare(_S_key(__j._M_node), std::_Select1st<V_005A2620>()(__v)))
    return std::pair<iterator,bool>(_M_insert(__x, __y, __v), true);
  return std::pair<iterator,bool>(__j, false);
}
// @place 005A2620 ?insert_unique@?$_Rb_tree@UK_2620@@U?$pair@$$CBUK_2620@@I@_STL@@U?$_Select1st@U?$pair@$$CBUK_2620@@I@_STL@@@3@U?$less@UK_2620@@@3@V?$allocator@U?$pair@$$CBUK_2620@@I@_STL@@@3@@_STL@@QAE?AU?$pair@U?$_Rb_tree_iterator@U?$pair@$$CBUK_2620@@I@_STL@@U?$_Nonconst_traits@U?$pair@$$CBUK_2620@@I@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBUK_2620@@I@2@@Z
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 005A2620
