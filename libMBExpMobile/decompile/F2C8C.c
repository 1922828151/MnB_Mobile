/*
 * func-name: _ZN7Mission13get_equipmentEiiiiPibRb
 * func-address: 0xf2c8c
 * export-type: decompile
 * callers: 0xf2064, 0xf6120, 0x108d3c, 0x2b50d8
 * callees: 0x76198
 */

int __fastcall Mission::get_equipment(
        Mission *this,
        int a2,
        unsigned int a3,
        int a4,
        int a5,
        int *a6,
        int a7,
        bool *a8)
{
  int result; // r0
  int *v11; // r7
  bool v12; // zf
  int v13; // r2
  int i; // r8
  int v15; // r9
  int v16; // r10
  unsigned int v17; // r7
  unsigned __int8 *v18; // r10
  unsigned int v19; // t1
  Troop *v20; // r0
  int v21; // r0
  int v22; // r0
  unsigned int v23; // r1
  int v24; // r0
  int v25; // r1
  int v26; // r1
  int v27; // r2
  int v28; // r1
  _DWORD v30[12]; // [sp+18h] [bp-30h] BYREF

  result = (int)a8;
  *a8 = 0;
  v11 = &rgl_two_to_the_power_table[2 * a3];
  if ( *v11 & a4 | v11[1] & (a4 >> 31) )
    goto LABEL_7;
  v12 = (a4 & 0x200) == 0;
  if ( (a4 & 0x200) != 0 )
    v12 = (*v11 & 0x10) == 0;
  if ( !v12
    && (v13 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * a2 + 8 * a3 + 3944), v13 >= 0)
    && (*(_BYTE *)(item_kinds + 3120 * v13 + 3019) & 0x80) != 0 )
  {
LABEL_7:
    result = a5;
    *(_DWORD *)this = -1;
    *((_DWORD *)this + 1) = 0;
    if ( a5 >= 1 )
    {
      for ( i = 0; i < a5; ++i )
      {
        v15 = -1;
        v30[1] = 0;
        result = a6[i];
        v30[0] = result;
        if ( result >= 0 )
        {
          v16 = item_kinds + 3120 * result;
          v19 = *(unsigned __int8 *)(v16 + 3016);
          v18 = (unsigned __int8 *)(v16 + 3016);
          v17 = v19;
          v20 = (Troop *)(*(_DWORD *)(cur_game + 82132) + 4040 * a2);
          if ( (*((_BYTE *)v20 + 584) & 0x10) == 0 || (result = Troop::can_equip(v20, (const Item *)v30), result == 1) )
          {
            if ( a3 > 3 )
            {
              result = a3 - 4;
              switch ( a3 )
              {
                case 4u:
                  if ( v17 == 12 )
                    goto LABEL_33;
                  break;
                case 5u:
                  if ( v17 == 13 )
                    goto LABEL_33;
                  break;
                case 6u:
                  if ( v17 == 14 )
                    goto LABEL_33;
                  break;
                case 7u:
                  if ( v17 == 15 )
                    goto LABEL_33;
                  break;
                case 8u:
                  if ( v17 == 1 )
                    goto LABEL_33;
                  break;
                case 9u:
                  if ( v17 == 1 )
                    goto LABEL_33;
                  if ( v17 == 11 )
                  {
                    result = *(unsigned __int8 *)(item_kinds + 3120 * v30[0] + 3018);
                    if ( (result & 8) != 0 )
                      goto LABEL_33;
                  }
                  break;
                default:
                  break;
              }
            }
            else if ( v17 <= 0x12 && ((1 << v17) & 0x400E0) != 0
                   || (v21 = *v18, (unsigned int)(v21 - 2) < 3)
                   || (result = v21 - 8, (unsigned int)result <= 9) && ((0x307u >> result) & 1) != 0 )
            {
LABEL_33:
              v15 = a6[i];
              *(_DWORD *)this = v15;
              *((_DWORD *)this + 1) = 0;
              if ( v15 >= 1 )
              {
                v22 = item_kinds + 3120 * v15;
                v23 = (unsigned __int8)*(_DWORD *)(v22 + 3016);
                if ( v23 <= 0x13 )
                {
                  if ( ((1 << v23) & 0x70660) != 0 )
                  {
                    *((_DWORD *)this + 1) = 0;
                  }
                  else if ( ((1 << v23) & 0x80082) != 0 )
                  {
                    v24 = *(_DWORD *)(v22 + 3048);
                    if ( !(v23 ^ 1 | v24) )
                      v24 = 100;
                    v25 = 0;
                    if ( v24 )
                    {
                      if ( v24 < 1 )
                        v24 = 1;
                      v25 = v24;
                    }
                    *((_DWORD *)this + 1) = v25;
                  }
                }
              }
              result = a7;
              if ( a7 == 1 )
              {
                result = -1;
                a6[i] = -1;
              }
            }
          }
        }
        if ( v15 != -1 )
          break;
        result = a5;
      }
    }
  }
  else
  {
    v26 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * a2 + 8 * a3;
    v27 = *(_DWORD *)(v26 + 3944);
    v28 = *(_DWORD *)(v26 + 3948);
    *(_DWORD *)this = v27;
    *((_DWORD *)this + 1) = v28;
    *a8 = 1;
  }
  return result;
}
