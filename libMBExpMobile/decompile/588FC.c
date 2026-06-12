/*
 * func-name: _ZNK5Agent18get_weapon_qualityERK4Itemfbb
 * func-address: 0x588fc
 * export-type: decompile
 * callers: 0x58258, 0x596d0
 * callees: none
 */

float __fastcall Agent::get_weapon_quality(int a1, int a2, float a3, int a4, int a5)
{
  int v5; // lr
  float v6; // s0
  int v7; // r6
  float v8; // s2
  int v9; // r4
  unsigned int v10; // r7
  unsigned int v11; // r4
  int v12; // r8
  int v13; // r9
  int v14; // r6
  int v15; // s2
  float v17; // s8
  float v18; // s6
  int v19; // r2
  int v20; // r1
  int *v21; // r2
  float v22; // s2
  int v23; // r6
  _WORD *v24; // r2
  int v25; // r5
  int v26; // r6
  unsigned int v27; // r0
  float v28; // s0

  v5 = *(_DWORD *)a2;
  v6 = 0.0;
  v7 = 0;
  v8 = 0.0;
  v9 = item_kinds + 3120 * *(_DWORD *)a2;
  v10 = *(_DWORD *)(v9 + 3088);
  v11 = *(_DWORD *)(v9 + 3092);
  v12 = (v10 >> 8) & 3;
  v13 = (v11 >> 8) & 3;
  if ( *(int *)a2 >= 0 )
  {
    v14 = 0;
    if ( (_BYTE)v11 )
    {
      v14 = (unsigned __int8)v11;
      switch ( *(_BYTE *)(a2 + 7) )
      {
        case 1:
          v14 = (unsigned __int8)v11 - 5;
          break;
        case 2:
        case 3:
          v14 = (unsigned __int8)v11 - 3;
          break;
        case 4:
          v14 = (unsigned __int8)v11 - 1;
          break;
        case 7:
          v14 = (unsigned __int8)v11 - 2;
          break;
        case 0xA:
          v14 = (unsigned __int8)v11 + 1;
          break;
        case 0xD:
        case 0x13:
          v14 = (unsigned __int8)v11 + 3;
          break;
        case 0xE:
          v14 = (unsigned __int8)v11 + 4;
          break;
        case 0x11:
          v14 = (unsigned __int8)v11 + 5;
          break;
        case 0x12:
          v14 = (unsigned __int8)v11 + 2;
          break;
        default:
          break;
      }
    }
    v15 = v14;
    v7 = (unsigned __int8)v10;
    v8 = (float)v15;
    if ( (_BYTE)v10 )
    {
      switch ( *(_BYTE *)(a2 + 7) )
      {
        case 1:
          v7 = (unsigned __int8)v10 - 5;
          break;
        case 2:
        case 3:
          v7 = (unsigned __int8)v10 - 3;
          break;
        case 4:
          v7 = (unsigned __int8)v10 - 1;
          break;
        case 7:
          v7 = (unsigned __int8)v10 - 2;
          break;
        case 0xA:
          v7 = (unsigned __int8)v10 + 1;
          break;
        case 0xD:
        case 0x13:
          v7 = (unsigned __int8)v10 + 3;
          break;
        case 0xE:
          v7 = (unsigned __int8)v10 + 4;
          break;
        case 0x11:
          v7 = (unsigned __int8)v10 + 5;
          break;
        case 0x12:
          v7 = (unsigned __int8)v10 + 2;
          break;
        default:
          break;
      }
    }
    else
    {
      v7 = 0;
    }
  }
  v17 = (float)v7;
  if ( v13 == 2 || a5 != 1 || (v18 = 0.0, v8 <= 1.0) )
  {
    if ( v13 )
      v18 = v8 * 1.3;
    else
      v18 = v8;
  }
  if ( v12 == 2 || a5 != 1 || v17 <= 1.0 )
  {
    if ( v12 )
      v6 = v17 * 1.3;
    else
      v6 = (float)v7;
  }
  v19 = item_kinds + 3120 * v5;
  v20 = *(_DWORD *)(v19 + 3016);
  if ( (unsigned int)(unsigned __int8)v20 - 2 > 2 )
  {
    v22 = 1.0;
    v27 = (unsigned __int8)v20 - 8;
    if ( v27 <= 9 && ((0x307u >> v27) & 1) != 0 )
    {
      if ( v18 > v6 )
        v6 = v18;
      return v6 * (float)*(int *)(item_kinds + 3120 * v5 + 3056);
    }
    return v22;
  }
  v21 = (int *)(v19 + 3056);
  if ( v18 > v6 )
    v6 = v18;
  v22 = v6 * (float)*v21;
  if ( a4 || *(int *)(a1 + 272) >= 0 )
    v22 = v22 * (float)((float)((float)((float)*(int *)(item_kinds + 3120 * v5 + 3080) * 0.01) + 0.5) * 0.75);
  if ( (v20 & 0x200000) != 0 && (!a4 && *(int *)(a1 + 272) < 0 && a3 > 20.0 || a3 > 40.0) )
  {
    v23 = 141;
    v24 = (_WORD *)(a1 + 1128);
    while ( 1 )
    {
      v25 = v23;
      v26 = *((_DWORD *)v24 - 1);
      if ( v26 >= 0 && *(_BYTE *)(item_kinds + 3120 * v26 + 3016) == 7 && *v24 )
        break;
      v23 = v25 + 1;
      v24 += 4;
      if ( v25 - 140 >= 4 )
        goto LABEL_52;
    }
    v22 = v22 * 0.3;
  }
LABEL_52:
  if ( (v20 & 4) == 0 )
    return v22;
  if ( a4 != 1 )
  {
    if ( *(int *)(a1 + 272) < 0 )
    {
      v28 = 0.5;
      return v22 * v28;
    }
    return v22;
  }
  v28 = 3.0;
  return v22 * v28;
}
