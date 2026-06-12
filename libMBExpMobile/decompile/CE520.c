/*
 * func-name: _ZN4Item16assign_item_kindEi
 * func-address: 0xce520
 * export-type: decompile
 * callers: 0x584cc, 0x839bc, 0x85afc, 0xf2064, 0xf5a68, 0x1555e0, 0x1a5768, 0x1a61dc, 0x1ac080, 0x2ff8b8
 * callees: none
 */

_DWORD *__fastcall Item::assign_item_kind(_DWORD *this, int a2)
{
  int v2; // r3
  unsigned int v3; // r3
  int v4; // r1
  int v5; // r2

  *this = a2;
  this[1] = 0;
  if ( a2 >= 0 )
  {
    v2 = item_kinds + 3120 * a2;
    if ( (*(_DWORD *)(v2 + 3020) & 4) == 0 && a2 >= 1 )
    {
      v3 = (unsigned __int8)*(_DWORD *)(v2 + 3016);
      if ( v3 <= 0x13 )
      {
        if ( ((unsigned int)&loc_70660 & (1 << v3)) != 0 )
        {
          this[1] = 0;
        }
        else if ( ((1 << v3) & 0x80082) != 0 )
        {
          v4 = *(_DWORD *)(item_kinds + 3120 * a2 + 3048);
          if ( !(v3 ^ 1 | v4) )
            v4 = 100;
          v5 = 0;
          if ( v4 )
          {
            if ( v4 < 1 )
              v4 = 1;
            v5 = v4;
          }
          this[1] = v5;
        }
      }
    }
  }
  return this;
}
