/*
 * func-name: _ZNSt8_Rb_treeISsSt4pairIKSsjESt10_Select1stIS2_ESt4lessISsESaIS2_EE8_M_eraseEPSt13_Rb_tree_nodeIS2_E
 * func-address: 0x1e5b78
 * export-type: decompile
 * callers: 0x1e3440, 0x1e3478, 0x1e5b78
 * callees: 0x1e5b78, 0x352e0c, 0x37e0a8, 0x3873cc
 */

void __fastcall std::_Rb_tree<std::string,std::pair<std::string const,unsigned int>,std::_Select1st<std::pair<std::string const,unsigned int>>,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned int>>>::_M_erase(
        int a1,
        _DWORD *a2)
{
  _DWORD *v2; // r5
  void *v4; // r7
  int v5; // r0
  void *v6; // r6

  v2 = a2;
  while ( v2 )
  {
    v4 = v2;
    std::_Rb_tree<std::string,std::pair<std::string const,unsigned int>,std::_Select1st<std::pair<std::string const,unsigned int>>,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned int>>>::_M_erase(
      a1,
      v2[3]);
    v5 = v2[4];
    v2 = (_DWORD *)v2[2];
    v6 = (void *)(v5 - 12);
    if ( (int *)(v5 - 12) != &dword_2788890 && sub_37E0A8(v5 - 4, -1) <= 0 )
      operator delete(v6);
    operator delete(v4);
  }
}
