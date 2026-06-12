/*
 * func-name: _ZNK5Agent19fill_blow_kill_infoER4Blow
 * func-address: 0x882fc
 * export-type: decompile
 * callers: 0xfa740, 0x1555e0
 * callees: none
 */

unsigned int __fastcall Agent::fill_blow_kill_info(int a1, _DWORD *a2)
{
  int v2; // r3
  int v3; // r12
  int v4; // r2
  int v5; // r12
  int v6; // t1
  unsigned int v7; // r5
  int v8; // r4
  int v9; // r0
  int v10; // r0
  unsigned int result; // r0
  int v12; // r0
  int v13; // r2
  _BOOL4 v14; // r3
  int v15; // r5
  _BOOL4 v16; // r4
  int v17; // r0
  int v18; // r0
  unsigned int v19; // r3

  a2[32] = -1;
  v2 = a2[20];
  if ( v2 < 0 )
  {
    result = 2;
LABEL_50:
    a2[32] = result;
    return result;
  }
  v3 = item_kinds + 3120 * v2;
  v6 = *(_DWORD *)(v3 + 3016);
  v5 = v3 + 3016;
  v4 = v6;
  v7 = (unsigned __int8)v6 - 8;
  v8 = (unsigned __int8)v6;
  if ( v7 > 9 || ((0x307u >> v7) & 1) == 0 )
  {
    if ( v8 == 4 )
    {
      v12 = a2[1];
      if ( v12 < 0 )
        goto LABEL_26;
      v13 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v12 >> 2) & 0x3FFFFFFC));
      v14 = 0;
      v15 = 24240 * (a2[1] & 0xF) + v13;
      v16 = 0;
      if ( (*(_DWORD *)(v15 + 880) & 0xFFFFFFFE) == 0x84 )
        v16 = (*(_DWORD *)(v15 + 884) & 0xFFFFFFFE) == 132;
      if ( *(_DWORD *)(v15 + 880) == 476 )
        v14 = *(_DWORD *)(24240 * (a2[1] & 0xF) + v13 + 884) == 476;
      if ( (v16 || v14)
        && (v17 = 24240 * (a2[1] & 0xF) + v13,
            *(float *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v17 + 1272) + 696) + 72) + 200) > 0.1)
        && *(int *)(v17 + 272) >= 0 )
      {
        result = 1;
      }
      else
      {
LABEL_26:
        result = 17;
      }
      goto LABEL_45;
    }
    if ( v8 == 3 )
    {
      v10 = (*(_DWORD *)(item_kinds + 3120 * v2 + 3092) >> 8) & 3;
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          result = 18;
LABEL_45:
          a2[32] = result;
          goto LABEL_46;
        }
        if ( v10 == 2 )
        {
          result = 19;
          goto LABEL_45;
        }
      }
      else if ( (v4 & 0x4000000) != 0 )
      {
        result = 15;
        goto LABEL_45;
      }
      result = 13;
      goto LABEL_45;
    }
    result = -1;
    if ( v8 != 2 )
      goto LABEL_46;
    v18 = (*(_DWORD *)(item_kinds + 3120 * v2 + 3092) >> 8) & 3;
    if ( v18 )
    {
      if ( (unsigned int)(v18 - 1) <= 1 )
      {
        result = 16;
        goto LABEL_45;
      }
    }
    else if ( (v4 & 0x4000000) != 0 )
    {
      result = 14;
      goto LABEL_45;
    }
    result = 12;
    goto LABEL_45;
  }
  v9 = *(_DWORD *)(a1 + 40);
  if ( !v9 )
  {
    if ( a2[14] != 9 )
      goto LABEL_29;
LABEL_49:
    result = 0;
    goto LABEL_50;
  }
  if ( v9 == 1 && a2[14] == 7 )
    goto LABEL_49;
LABEL_29:
  result = -1;
  switch ( v8 )
  {
    case 8:
      result = 4;
      goto LABEL_45;
    case 9:
      result = 5;
      goto LABEL_45;
    case 10:
      v19 = *(_DWORD *)(item_kinds + 3120 * v2 + 3024) & 0xFF000;
      if ( !(v19 >> 17) )
      {
        if ( v19 != 0x10000 )
          break;
        result = 9;
        goto LABEL_45;
      }
      switch ( v19 )
      {
        case 0x20000u:
          result = 7;
          goto LABEL_45;
        case 0x40000u:
          result = 8;
          goto LABEL_45;
        case 0x30000u:
          result = 6;
          goto LABEL_45;
      }
      break;
    case 16:
      result = 10;
      goto LABEL_45;
    case 17:
      result = 11;
      goto LABEL_45;
    default:
      break;
  }
LABEL_46:
  if ( (*(_DWORD *)(v5 + 4) & 0x7000000) != 0 )
  {
    result = ((*(_DWORD *)(v5 + 4) & 0x7000000u) >> 24) + 19;
    a2[32] = result;
  }
  if ( result == -1 )
    goto LABEL_49;
  return result;
}
