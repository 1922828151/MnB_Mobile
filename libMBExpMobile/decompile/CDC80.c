/*
 * func-name: _ZNK9Item_kind24get_default_ammo_item_idEv
 * func-address: 0xcdc80
 * export-type: decompile
 * callers: 0x584cc
 * callees: none
 */

int __fastcall Item_kind::get_default_ammo_item_id(Item_kind *this)
{
  int v1; // r0
  int v2; // lr
  bool v3; // zf
  bool v4; // zf
  int result; // r0
  _DWORD *v6; // r3
  int v7; // r1

  v1 = *((unsigned __int8 *)this + 3016);
  v2 = 6;
  v3 = v1 == 9;
  if ( v1 != 9 )
  {
    v2 = 5;
    v3 = v1 == 8;
  }
  if ( !v3 )
  {
    v4 = v1 == 17;
    if ( v1 != 17 )
    {
      v2 = -1;
      v4 = v1 == 16;
    }
    if ( v4 )
      v2 = 18;
  }
  result = -1;
  if ( num_item_kinds >= 1 )
  {
    v6 = (_DWORD *)(item_kinds + 3016);
    v7 = 0;
    while ( (unsigned __int8)*v6 != v2 || (*v6 & 0x8000) == 0 )
    {
      ++v7;
      v6 += 780;
      if ( v7 >= num_item_kinds )
        return result;
    }
    return v7;
  }
  return result;
}
