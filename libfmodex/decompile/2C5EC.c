/*
 * func-name: sub_2C5EC
 * func-address: 0x2c5ec
 * export-type: decompile
 * callers: 0x2c5ec, 0x2c930, 0x2caec
 * callees: 0x2c0e8, 0x2c2b0, 0x2c3dc, 0x2c4c8, 0x2c5ec
 */

float *__fastcall sub_2C5EC(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // r4
  int v4; // r10
  int v6; // r11
  int v7; // r7
  _DWORD *v8; // r8
  _DWORD *v9; // r9
  unsigned int v10; // r6
  int v11; // r3
  int v12; // t1
  int v13; // t1
  unsigned int v14; // r0
  int v15; // r2
  _DWORD *v16; // r9
  int v17; // r7
  _DWORD *v18; // r8
  int v19; // r3
  int v20; // t1
  int v21; // t1
  unsigned int v22; // r0
  _DWORD *v23; // r0
  int v24; // r3
  int v25; // r2
  _DWORD *v26; // r7
  int v27; // r2
  int v28; // r1
  int v29; // r3
  int v30; // r2
  int v31; // r3
  unsigned int v32; // r3
  int v33; // r1
  _DWORD *v34; // r5
  float *result; // r0
  _DWORD *v36; // r2
  _DWORD *v37; // r0
  int v38; // r1
  _DWORD *v39; // r4
  unsigned int v40; // r3
  int v41; // r1
  int v42; // r0
  _DWORD *v43; // r2
  _DWORD *v44; // r1
  unsigned int v45; // r3
  int v46; // r2
  int v47; // r1
  int v48; // [sp+0h] [bp-40h]
  unsigned int v49; // [sp+4h] [bp-3Ch]
  _DWORD *v50; // [sp+8h] [bp-38h]
  int v51; // [sp+10h] [bp-30h]

  v3 = a2;
  v4 = a2[6];
  v6 = v4 & 4;
  v50 = a3 + 7;
  if ( (v4 & 4) == 0 )
    goto LABEL_16;
LABEL_2:
  v7 = 0;
  v8 = v50;
  v9 = v3 + 7;
  v10 = 0;
  v48 = 0;
  do
  {
    v12 = v9[1];
    ++v9;
    v11 = v12;
    v13 = v8[1];
    ++v8;
    v14 = sub_2C0E8(v13 ^ v11);
    if ( v14 > v10 && v14 > a3[7] )
    {
      v15 = v48;
      if ( v14 > v3[7] )
      {
        v10 = v14;
        v15 = v7;
      }
      v48 = v15;
    }
    ++v7;
  }
  while ( v7 != 3 );
  if ( v10 )
  {
LABEL_24:
    v23 = (_DWORD *)sub_2C2B0((int)a1);
    v24 = a3[v48 + 8];
    v25 = v23[6];
    v26 = v23;
    if ( (v10 & v24) != 0 )
      v23[13] = v3;
    v27 = v25 | v48;
    if ( (v10 & v24) != 0 )
      v23[12] = a3;
    v28 = v3[11];
    if ( (v10 & v24) == 0 )
    {
      v23[12] = v3;
      v23[13] = a3;
    }
    v23[6] = v27;
    v29 = v23[13];
    v30 = v23[12];
    v23[11] = v28;
    v23[7] = v10;
    *(_DWORD *)(v30 + 44) = v23;
    *(_DWORD *)(v29 + 44) = v23;
    v31 = v23[11];
    if ( v31 )
    {
      if ( *(_DWORD **)(v31 + 52) == v3 )
        *(_DWORD *)(v31 + 52) = v23;
      else
        *(_DWORD *)(v31 + 48) = v23;
    }
    else
    {
      *a1 = v23;
    }
    if ( v48 )
    {
      if ( v48 != 1 )
      {
        v32 = v23[7];
        v33 = -(v32 >> 1);
        v23[8] = v33 & a3[8] | (v32 >> 1);
        v23[9] = v33 & a3[9] | (v32 >> 1);
        v23[10] = -v32 & a3[10] | v32;
        goto LABEL_37;
      }
      v45 = v23[7];
      v46 = -v45;
      v47 = -(v45 >> 1) & a3[8] | (v45 >> 1);
    }
    else
    {
      v45 = v23[7];
      v46 = -v45;
      v47 = -v45 & a3[8] | v45;
    }
    v23[8] = v47;
    v23[9] = v46 & a3[9] | v45;
    v23[10] = v46 & a3[10] | v45;
LABEL_37:
    v34 = (_DWORD *)v3[14];
    v3[14] = 0;
    result = sub_2C3DC((int)a1, (int)v23);
    if ( v34 )
    {
      do
      {
        v34[11] = 0;
        v36 = v34;
        v37 = a1;
        v38 = v26[11];
        v39 = (_DWORD *)v34[14];
        v40 = v34[6] & 0xFFFFFFEF;
        v34[14] = 0;
        v34[6] = v40;
        if ( !v38 )
        {
          v36 = v34;
          v37 = a1;
          v38 = *a1;
        }
        result = (float *)sub_2C5EC(v37, v38, v36);
        v34 = v39;
      }
      while ( v39 );
    }
    return result;
  }
  while ( 1 )
  {
    if ( a3[7] >= v3[7] )
    {
      v42 = (int)a1;
      v43 = a3;
      v44 = v3;
      goto LABEL_48;
    }
    if ( v6 )
      break;
    if ( a3[(v4 & 3) + 8] < v3[(v4 & 3) + 8] )
      v3 = (_DWORD *)v3[13];
    else
      v3 = (_DWORD *)v3[12];
    v4 = v3[6];
    v6 = v4 & 4;
    if ( (v4 & 4) != 0 )
      goto LABEL_2;
LABEL_16:
    v16 = v50;
    v17 = v6;
    v18 = v3 + 7;
    v10 = v6;
    v48 = v6;
    v51 = v4 & 3;
    v49 = v3[7];
    do
    {
      v20 = v18[1];
      ++v18;
      v19 = v20;
      v21 = v16[1];
      ++v16;
      v22 = sub_2C0E8(-v49 & (v21 ^ v19));
      if ( v22 > v10 && v22 > a3[7] )
      {
        if ( v22 <= v49 )
        {
          if ( v22 == v49 )
          {
            v41 = v48;
            if ( v51 > v17 )
              v41 = v17;
            v48 = v41;
            if ( v51 > v17 )
              v10 = v49;
          }
        }
        else
        {
          v48 = v17;
          v10 = v22;
        }
      }
      ++v17;
    }
    while ( v17 != 3 );
    if ( v10 )
      goto LABEL_24;
  }
  v44 = v3;
  v43 = a3;
  v3 = (_DWORD *)v3[11];
  v42 = (int)a1;
LABEL_48:
  sub_2C4C8(v42, v44, v43);
  return sub_2C3DC((int)a1, (int)v3);
}
