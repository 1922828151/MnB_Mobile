/*
 * func-name: _ZNK5Agent9can_equipERK4Item
 * func-address: 0x76034
 * export-type: decompile
 * callers: 0xeeba0, 0x2dd700
 * callees: 0x76198
 */

int __fastcall Agent::can_equip(Agent *this, const Item *a2)
{
  int v3; // r4
  int v4; // r7
  unsigned int v5; // r0
  int i; // r3
  int v7; // r7

  v3 = 0;
  v4 = item_kinds + 3120 * *(_DWORD *)a2;
  if ( (*(_BYTE *)(v4 + 3020) & 0x20) == 0
    && Troop::can_equip((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 162)), a2) == 1 )
  {
    v3 = 1;
    v5 = (unsigned __int8)*(_DWORD *)(v4 + 3016);
    if ( v5 <= 0x12 && ((unsigned int)"ry_menu_widgetD1Ev" & (1 << v5)) != 0 )
    {
      for ( i = 0; i < 4; ++i )
      {
        v7 = *((_DWORD *)this + 2 * i + 281);
        if ( v7 >= 0 )
        {
          if ( v5 != 0x12 )
          {
            if ( v5 != 6 )
            {
              if ( v5 == 5 )
              {
                v3 = 1;
                if ( *(_BYTE *)(item_kinds + 3120 * v7 + 3016) == 8 )
                  return v3;
              }
            }
            else
            {
              v3 = 1;
              if ( *(_BYTE *)(item_kinds + 3120 * v7 + 3016) == 9 )
                return v3;
            }
          }
          else
          {
            v3 = 1;
            if ( (unsigned int)*(unsigned __int8 *)(item_kinds + 3120 * v7 + 3016) - 16 < 2 )
              return v3;
          }
        }
        v3 = 0;
      }
    }
  }
  return v3;
}
