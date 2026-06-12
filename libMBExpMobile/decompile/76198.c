/*
 * func-name: _ZNK5Troop9can_equipERK4Item
 * func-address: 0x76198
 * export-type: decompile
 * callers: 0x76034, 0xf2c8c, 0x10bbe8, 0x153724, 0x19c450, 0x304890
 * callees: 0xcd804
 */

int __fastcall Troop::can_equip(Troop *this, const Item *a2)
{
  int v4; // r1
  int result; // r0
  int v6; // r3
  int v7; // r6
  int v8; // r2
  int v9; // r3
  int v10; // [sp+0h] [bp-20h] BYREF
  int v11; // [sp+4h] [bp-1Ch] BYREF

  Item_kind::get_relevant_char_property((Item_kind *)(item_kinds + 3120 * *(_DWORD *)a2), &v11, &v10);
  if ( v11 < 0 )
  {
    v4 = 0;
    if ( v10 >= 0 )
    {
      v4 = (*((_DWORD *)this + v10 / 8 + 160) >> (4 * (v10 % 8))) & 0xF;
      if ( v4 > skills[113 * v10 + 109] )
        v4 = skills[113 * v10 + 109];
    }
  }
  else
  {
    v4 = *((_DWORD *)this + v11 + 156);
  }
  result = 0;
  v6 = 0;
  if ( *(int *)a2 >= 0 )
  {
    v7 = item_kinds + 3120 * *(_DWORD *)a2;
    v6 = 0;
    v8 = *(_DWORD *)(v7 + 3052);
    if ( v8 )
    {
      v9 = *((unsigned __int8 *)a2 + 7);
      if ( *(_BYTE *)(v7 + 3016) != 1 )
      {
        switch ( v9 )
        {
          case 17:
            v6 = v8 + 4;
            break;
          case 19:
            v6 = v8 + 2;
            break;
          case 18:
            v6 = v8 + 1;
            break;
          default:
            v6 = *(_DWORD *)(v7 + 3052);
            break;
        }
      }
      else
      {
        switch ( v9 )
        {
          case ' ':
            v6 = v8 + 1;
            break;
          case '$':
            v6 = v8 + 2;
            break;
          case '!':
            v6 = v8 - 1;
            break;
          default:
            v6 = *(_DWORD *)(v7 + 3052);
            break;
        }
      }
    }
  }
  if ( v6 <= v4 )
    return 1;
  return result;
}
