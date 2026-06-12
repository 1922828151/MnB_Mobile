/*
 * func-name: _ZNSt8_Rb_treeIP14rglWidget_baseSt4pairIKS1_20rglWidget_neighboursESt10_Select1stIS5_ESt4lessIS1_ESaIS5_EE8_M_eraseEPSt13_Rb_tree_nodeIS5_E
 * func-address: 0x13b850
 * export-type: decompile
 * callers: 0x129ce4, 0x12eefc, 0x12ef9c, 0x13b768, 0x13b7d4, 0x13b850, 0x26a77c, 0x26c6ec, 0x26c758, 0x26c7c4, 0x2748d0, 0x274984, 0x27976c, 0x279820, 0x27a178, 0x27a22c, 0x27ac80, 0x27ad08, 0x27f480, 0x27f534, 0x27f8b4, 0x27f968, 0x27fdac, 0x27fe60, 0x280b60, 0x28b920, 0x28b98c, 0x28dec8, 0x28df34, 0x29097c, 0x290a30, 0x2936e8, 0x293754, 0x29c7a0, 0x29c80c, 0x29f42c, 0x29f498, 0x2a9908, 0x2a9974, 0x2af7e4, 0x2af850, 0x2b537c, 0x2b53e8, 0x2c02c8, 0x2e6690, 0x2e66fc, 0x2e8064, 0x2e80d0, 0x2fac50, 0x2facbc, 0x307990, 0x307a44, 0x308be4, 0x308c7c, 0x317a0c, 0x317aac, 0x318e40, 0x318ef4, 0x31ab74, 0x31b524, 0x31d97c, 0x31da0c
 * callees: 0x13b850, 0x352e0c
 */

void __fastcall std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
        int a1,
        _DWORD *a2)
{
  _DWORD *v2; // r5
  _DWORD *v4; // r6

  v2 = a2;
  if ( a2 )
  {
    do
    {
      std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
        a1,
        v2[3]);
      v4 = (_DWORD *)v2[2];
      operator delete(v2);
      v2 = v4;
    }
    while ( v4 );
  }
}
