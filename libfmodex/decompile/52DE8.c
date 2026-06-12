/*
 * func-name: sub_52DE8
 * func-address: 0x52de8
 * export-type: decompile
 * callers: 0x54520
 * callees: 0x122fc, 0x13010
 */

int __fastcall sub_52DE8(int a1, int a2, _BYTE *a3, int a4)
{
  int v5; // r5
  int v7; // r3
  int v8; // r2
  int v9; // r10
  char v10; // r3
  int v12; // r1
  _BYTE *v13; // r7
  int v14; // r12
  int v15; // r9
  char v16; // r2
  int v17; // r11
  char v18; // r10
  int v19; // r3
  unsigned int v20; // r10
  char v21; // r2
  unsigned int v22; // r0
  int v23; // r0
  int v24; // r1
  int v25; // r3
  _BYTE *v26; // r3
  int v27; // r1
  int v28; // r8
  unsigned int v29; // r1
  unsigned int v30; // r2
  int v31; // r1
  char v32; // r5
  int v33; // r8
  char v34; // r5
  unsigned int v35; // [sp+Ch] [bp-54h]
  int v36; // [sp+14h] [bp-4Ch]
  char *v37; // [sp+18h] [bp-48h]
  unsigned int v39; // [sp+24h] [bp-3Ch]
  int v40; // [sp+28h] [bp-38h]
  char v41; // [sp+30h] [bp-30h]
  int v42; // [sp+34h] [bp-2Ch]

  v5 = *(_DWORD *)(a2 + 616);
  v7 = (unsigned __int8)a3[1136];
  if ( v5 >= v7 )
  {
    v8 = *(_DWORD *)(a2 + 612);
    v9 = *(_DWORD *)(a2 + 620);
    goto LABEL_3;
  }
  v12 = 2 * v5;
  v13 = a3 + 1138;
  v14 = (int)&a3[3 * v5 + 1138];
  v8 = *(_DWORD *)(a2 + 612);
  v15 = *(unsigned __int8 *)(v14 + 1) | (*(unsigned __int8 *)(v14 + 2) << 8);
  if ( v8 != v15 )
  {
    v9 = *(_DWORD *)(a2 + 620) + *(_DWORD *)(a2 + 628);
    *(_DWORD *)(a2 + 620) = v9;
LABEL_3:
    v10 = a3[1135];
    *(_DWORD *)(a2 + 624) = v9 >> 16;
    *(_DWORD *)(a2 + 612) = v8 + 1;
    if ( (v10 & 0x10) == 0 )
      *(_BYTE *)(a2 + 524) |= 1u;
    return 0;
  }
  v16 = a3[1135];
  v42 = v7 - 1;
  v36 = v16 & 2;
  v41 = v16;
  v40 = v16 & 0x10;
  v17 = *(_WORD *)(a1 + 2182) & 8;
  while ( 1 )
  {
    while ( 1 )
    {
      v27 = v12 + v5;
      v37 = &v13[v27];
      v28 = 3 * (v5 + 1);
      v19 = (unsigned __int8)v13[v28 + 1] | ((unsigned __int8)v13[v28 + 2] << 8);
      if ( v17 || v40 )
      {
        v9 = (char)v13[v27] << 21;
        v23 = (char)v13[v28] << 21;
        if ( !v36 )
          goto LABEL_22;
      }
      else
      {
        v18 = v13[v27];
        v35 = *(_DWORD *)(*(_DWORD *)(a2 + 512) + 4);
        v39 = 8363 * dword_F4004[a4] / v35;
        v19 = (unsigned __int8)v13[v28 + 1] | ((unsigned __int8)v13[v28 + 2] << 8);
        if ( (v18 & 1) != 0 )
          v20 = v39
              - (int)(8363 * dword_F4004[a4 + 1 + (v18 >> 1)] / v35 + 8363 * dword_F4004[a4 + (v18 >> 1)] / v35) / 2;
        else
          v20 = v39 - 8363 * dword_F4004[a4 + (v18 >> 1)] / v35;
        v21 = v13[v28];
        if ( (v21 & 1) != 0 )
          v22 = v39
              - (int)(8363 * dword_F4004[a4 + 1 + (v21 >> 1)] / v35 + 8363 * dword_F4004[a4 + (v21 >> 1)] / v35) / 2;
        else
          v22 = v39 - 8363 * dword_F4004[a4 + (v21 >> 1)] / v35;
        v9 = v20 << 16;
        v23 = v22 << 16;
        if ( !v36 )
          goto LABEL_22;
      }
      v24 = (unsigned __int8)a3[1222];
      if ( v24 <= v5 && !*(_BYTE *)(a2 + 652) )
      {
        v25 = (unsigned __int8)a3[1221];
        if ( v24 != v25 )
        {
          *(_DWORD *)(a2 + 616) = v25;
          v26 = &v13[3 * v25];
          goto LABEL_19;
        }
        if ( v17 || (v41 & 0x10) != 0 )
        {
          *(_DWORD *)(a2 + 624) = 32 * *v37;
          return 0;
        }
        v32 = *v37;
        if ( (*v37 & 1) != 0 )
        {
          v33 = a4 + (v32 >> 1);
          goto LABEL_38;
        }
        goto LABEL_44;
      }
LABEL_22:
      if ( (v41 & 4) == 0 )
        break;
      v29 = (unsigned __int8)a3[1220];
      if ( (int)v29 > v5 )
        break;
      v30 = (unsigned __int8)a3[1219];
      if ( v29 <= v30 )
      {
        if ( v17 || (v41 & 0x10) != 0 )
        {
          *(_DWORD *)(a2 + 624) = 32 * (char)v13[3 * v30];
          return 0;
        }
        v32 = *v37;
        if ( (*v37 & 1) != 0 )
        {
          v33 = a4 + (v32 >> 1);
LABEL_38:
          *(_DWORD *)(a2 + 624) = (int)((unsigned int)(8363 * dword_F4004[v33 + 1])
                                      / *(_DWORD *)(*(_DWORD *)(a2 + 512) + 4)
                                      + (unsigned int)(8363 * dword_F4004[v33]) / *(_DWORD *)(*(_DWORD *)(a2 + 512) + 4))
                                / -2
                                + (unsigned int)(8363 * dword_F4004[a4]) / *(_DWORD *)(*(_DWORD *)(a2 + 512) + 4);
          return 0;
        }
LABEL_44:
        *(_DWORD *)(a2 + 624) = (unsigned int)(8363 * dword_F4004[a4]) / *(_DWORD *)(*(_DWORD *)(a2 + 512) + 4)
                              - (unsigned int)(8363 * dword_F4004[a4 + (v32 >> 1)])
                              / *(_DWORD *)(*(_DWORD *)(a2 + 512) + 4);
        return 0;
      }
      *(_DWORD *)(a2 + 616) = v30;
      v26 = &v13[3 * v30];
LABEL_19:
      v5 = *(_DWORD *)(a2 + 616);
      v12 = 2 * v5;
      *(_DWORD *)(a2 + 612) = ((unsigned __int8)v26[1] | ((unsigned __int8)v26[2] << 8)) - 1;
      v15 = (unsigned __int8)v13[3 * v5 + 1] | ((unsigned __int8)v13[3 * v5 + 2] << 8);
    }
    if ( v42 == v5 )
      break;
    v31 = v19 - v15;
    if ( v19 == v15 )
      *(_DWORD *)(a2 + 628) = v31;
    else
      *(_DWORD *)(a2 + 628) = (v23 - v9) / v31;
    ++v5;
    *(_DWORD *)(a2 + 620) = v9;
    *(_DWORD *)(a2 + 616) = v5;
    v12 = 2 * v5;
    v8 = *(_DWORD *)(a2 + 612);
    v15 = (unsigned __int8)v13[3 * v5 + 1] | ((unsigned __int8)v13[3 * v5 + 2] << 8);
    if ( v8 != v15 )
      goto LABEL_3;
  }
  if ( v17 || (v41 & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 624) = 32 * *v37;
  }
  else
  {
    v34 = *v37;
    if ( (*v37 & 1) != 0 )
      *(_DWORD *)(a2 + 624) = (int)((unsigned int)(8363 * dword_F4004[a4 + 1 + (v34 >> 1)])
                                  / *(_DWORD *)(*(_DWORD *)(a2 + 512) + 4)
                                  + (unsigned int)(8363 * dword_F4004[a4 + (v34 >> 1)])
                                  / *(_DWORD *)(*(_DWORD *)(a2 + 512) + 4))
                            / -2
                            + (unsigned int)(8363 * dword_F4004[a4]) / *(_DWORD *)(*(_DWORD *)(a2 + 512) + 4);
    else
      *(_DWORD *)(a2 + 624) = (unsigned int)(8363 * dword_F4004[a4]) / *(_DWORD *)(*(_DWORD *)(a2 + 512) + 4)
                            - (unsigned int)(8363 * dword_F4004[a4 + (v34 >> 1)])
                            / *(_DWORD *)(*(_DWORD *)(a2 + 512) + 4);
  }
  *(_BYTE *)(a2 + 632) = 1;
  return 0;
}
