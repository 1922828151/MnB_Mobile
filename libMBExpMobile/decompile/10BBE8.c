/*
 * func-name: _ZN5Troop30equipment_matches_requirementsEiiiiiii
 * func-address: 0x10bbe8
 * export-type: decompile
 * callers: 0x10b920
 * callees: 0x76198
 */

bool __fastcall Troop::equipment_matches_requirements(
        Troop *this,
        int a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  char *v9; // r5
  const Item *v11; // r5
  int v12; // t1
  int v13; // r7
  unsigned int v14; // r4
  unsigned __int8 *v15; // r7
  unsigned int v16; // t1
  int can_equip; // r1
  _BOOL4 result; // r0
  int v19; // r1
  int v20; // r0
  unsigned int v21; // r6
  __int64 v22; // r4
  int v23; // r3
  bool v24; // zf

  v9 = (char *)this + 8 * a2;
  v12 = *((_DWORD *)v9 + 180);
  v11 = (const Item *)(v9 + 720);
  v13 = item_kinds + 3120 * v12;
  v16 = *(unsigned __int8 *)(v13 + 3016);
  v15 = (unsigned __int8 *)(v13 + 3016);
  v14 = v16;
  if ( (*((_BYTE *)this + 584) & 0x10) == 0 || (can_equip = Troop::can_equip(this, v11), result = 0, can_equip == 1) )
  {
    v19 = a5;
    if ( a3 > 3 )
    {
      result = 0;
      switch ( a3 )
      {
        case 4u:
          if ( v14 == 12 )
            goto LABEL_24;
          break;
        case 5u:
          if ( v14 == 13 )
            goto LABEL_24;
          break;
        case 6u:
          if ( v14 == 14 )
            goto LABEL_24;
          break;
        case 7u:
          if ( v14 == 15 )
            goto LABEL_24;
          break;
        case 8u:
          if ( v14 == 1 )
            goto LABEL_24;
          break;
        case 9u:
          if ( v14 == 1 || v14 == 11 && (*(_BYTE *)(item_kinds + 3120 * *(_DWORD *)v11 + 3018) & 8) != 0 )
            goto LABEL_24;
          break;
        default:
          return result;
      }
    }
    else if ( v14 <= 0x12 && ((unsigned int)"indowD1Ev" & (1 << v14)) != 0
           || (v20 = *v15, (unsigned int)(v20 - 2) < 3)
           || (v21 = v20 - 8, result = 0, v21 <= 9) && ((0x307u >> v21) & 1) != 0 )
    {
LABEL_24:
      v22 = *(_QWORD *)v15;
      v23 = *(_DWORD *)v15 & a4 ^ a4;
      v24 = a4 == __PAIR64__(*((_DWORD *)v15 + 1) & (unsigned int)(a4 >> 31), *(_DWORD *)v15 & (unsigned int)a4);
      if ( a4 == __PAIR64__(*((_DWORD *)v15 + 1) & (unsigned int)(a4 >> 31), *(_DWORD *)v15 & (unsigned int)a4) )
      {
        v23 = v22 & a5;
        v19 = HIDWORD(v22) & (a5 >> 31);
      }
      result = 0;
      if ( a4 == __PAIR64__(*((_DWORD *)v15 + 1) & (unsigned int)(a4 >> 31), *(_DWORD *)v15 & (unsigned int)a4) )
        v24 = (v23 | v19) == 0;
      if ( v24 )
      {
        result = 1;
        if ( a6 != -1 )
          return (unsigned __int8)v22 == a6 || (unsigned __int8)v22 == a7 || (unsigned __int8)v22 == a8;
      }
    }
  }
  return result;
}
