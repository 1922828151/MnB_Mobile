/*
 * func-name: _ZN28rglWidget_gamepad_controller5clearEv
 * func-address: 0x129ce4
 * export-type: decompile
 * callers: 0x122c38, 0x12b1bc, 0x12eefc, 0x12ef9c, 0x12f040, 0x13b768, 0x13b7d4, 0x244348, 0x245888, 0x24599c, 0x26a77c, 0x26a864, 0x26c6ec, 0x26c758, 0x26c7c4, 0x26c834, 0x2748d0, 0x274984, 0x274a3c, 0x274fd4, 0x27976c, 0x279820, 0x2798d8, 0x279938, 0x27a178, 0x27a22c, 0x27a2e4, 0x27a344, 0x27ac80, 0x27ad08, 0x27ad94, 0x27f480, 0x27f534, 0x27f8b4, 0x27f968, 0x27fdac, 0x27fe60, 0x27ff18, 0x280b60, 0x280c10, 0x28b920, 0x28b98c, 0x28b9fc, 0x28dec8, 0x28df34, 0x28dfa4, 0x29097c, 0x290a30, 0x290ae8, 0x2936e8, 0x293754, 0x299aec, 0x299ca4, 0x29c7a0, 0x29c80c, 0x29c87c, 0x29f42c, 0x29f498, 0x29f508, 0x2a9908, 0x2a9974, 0x2a99e4, 0x2af7e4, 0x2af850, 0x2af8c0, 0x2b2a90, 0x2b537c, 0x2b53e8, 0x2b5458, 0x2bffd0, 0x2c02c8, 0x2c0384, 0x2c3f78, 0x2e6690, 0x2e66fc, 0x2e8064, 0x2e80d0, 0x2e8140, 0x2fac50, 0x2facbc, 0x2fad2c, 0x307990, 0x307a44, 0x307afc, 0x308be4, 0x308c7c, 0x317a0c, 0x317aac, 0x318e40, 0x318ef4, 0x318fac, 0x31ab74, 0x31ac50, 0x31b524, 0x31b5d4, 0x31d790, 0x31d97c, 0x31da0c, 0x31daa0
 * callees: 0x13b850
 */

int __fastcall rglWidget_gamepad_controller::clear(rglWidget_gamepad_controller *this)
{
  int result; // r0
  _DWORD *v3; // r4

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  if ( *((_DWORD *)this + 19) )
  {
    std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
      (char *)this + 4,
      *((_DWORD *)this + 3));
    *((_DWORD *)this + 3) = 0;
    *((_DWORD *)this + 4) = (char *)this + 8;
    *((_DWORD *)this + 5) = (char *)this + 8;
    *((_DWORD *)this + 6) = 0;
  }
  if ( *((_DWORD *)this + 20) )
  {
    std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
      (char *)this + 28,
      *((_DWORD *)this + 9));
    *((_DWORD *)this + 9) = 0;
    *((_DWORD *)this + 10) = (char *)this + 32;
    *((_DWORD *)this + 11) = (char *)this + 32;
    *((_DWORD *)this + 12) = 0;
  }
  if ( *((_DWORD *)this + 21) )
  {
    std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_erase(
      (char *)this + 52,
      *((_DWORD *)this + 15));
    *((_DWORD *)this + 15) = 0;
    *((_DWORD *)this + 16) = (char *)this + 56;
    *((_DWORD *)this + 17) = (char *)this + 56;
    *((_DWORD *)this + 18) = 0;
  }
  result = 0;
  *((_DWORD *)this + 19) = 0;
  v3 = (_DWORD *)((char *)this + 76);
  v3[9] = 1058642330;
  v3[1] = 0;
  v3[2] = 0;
  return result;
}
