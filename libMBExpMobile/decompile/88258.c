/*
 * func-name: _ZNK5Agent21get_weapon_item_propsEi
 * func-address: 0x88258
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Agent::get_weapon_item_props(Agent *this, int a2)
{
  int v3; // r12
  int result; // r0
  char *v5; // lr
  bool v6; // zf
  int v7; // r1

  v3 = *((_DWORD *)this + a2 + 304);
  result = 0;
  if ( v3 >= 0 )
  {
    v5 = (char *)this + 8 * v3;
    if ( *((int *)v5 + 281) >= 0 )
    {
      v6 = a2 == 0;
      if ( a2 )
        v6 = *((_DWORD *)this + 308) == 0;
      if ( v6 )
      {
        v7 = *((_DWORD *)v5 + 281);
        if ( v7 >= 0 )
        {
          if ( !*((_DWORD *)this + v3 + 309) )
            return *(_DWORD *)(item_kinds + 3120 * v7 + 3016);
          if ( (*(_BYTE *)(item_kinds + 3120 * v7 + 3019) & 0x20) == 0 )
            return *(_DWORD *)(item_kinds + 3120 * v7 + 3016);
          if ( ++v7 >= 0 )
            return *(_DWORD *)(item_kinds + 3120 * v7 + 3016);
        }
      }
    }
  }
  return result;
}
