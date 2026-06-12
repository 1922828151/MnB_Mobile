/*
 * func-name: sub_1B7A4
 * func-address: 0x1b7a4
 * export-type: decompile
 * callers: none
 * callees: 0x31964, 0x36128, 0x7ad6c, 0x97748
 */

int __fastcall sub_1B7A4(_DWORD *a1, int a2, int a3, int a4, int a5, float a6, float a7, float a8, float a9)
{
  int result; // r0
  int v13; // r0
  int v14; // r2
  int v15; // r12
  int v16; // lr
  int v17; // r7
  int v18; // r4
  int v19; // r2
  float *v20; // r7
  int i; // lr
  float *v22; // r1
  float *v23; // r12
  int j; // r3
  int v25; // r4
  _DWORD *v26; // r0
  int v27; // r3
  int v28; // r3
  _DWORD *v29; // r4
  int v30; // r3
  int v31; // r2
  int v32; // [sp+2Ch] [bp-1C4h]
  _DWORD v33[96]; // [sp+34h] [bp-1BCh] BYREF
  _BYTE v34[12]; // [sp+1B4h] [bp-3Ch] BYREF
  int v35; // [sp+1C0h] [bp-30h]
  int v36; // [sp+1C4h] [bp-2Ch] BYREF
  int v37; // [sp+1C8h] [bp-28h] BYREF
  int v38[9]; // [sp+1CCh] [bp-24h] BYREF

  if ( (int)a1[3] > 0 )
    return 0;
  v13 = a1[7];
  if ( v13 )
  {
    v32 = a4;
    result = sub_36128(v13, &v37);
    a4 = v32;
    if ( result )
      return result;
    v14 = *(_DWORD *)(a1[7] + 88);
    if ( (v14 & 0x10000000) != 0 )
    {
      v15 = v37;
      v16 = 1;
    }
    else if ( (v14 & 0x20000000) != 0 )
    {
      v15 = v37;
      v16 = 2;
    }
    else
    {
      v16 = v14 & 0x40000000;
      if ( (v14 & 0x40000000) != 0 )
      {
        v15 = v37;
        v16 = 3;
      }
      else if ( v14 == 51 )
      {
        v15 = 4;
        v37 = 4;
      }
      else
      {
        v15 = v37;
      }
    }
  }
  else
  {
    v31 = a1[8];
    if ( !v31 )
      return 36;
    v15 = *(_DWORD *)(v31 + 144);
    v16 = 0;
    v37 = v15;
  }
  result = sub_97748(a2, a3, a4, a5, a6, a7, a8, a9, *(_DWORD *)(a1[5] + 232), v15, v16, (int)v33, (int)v38);
  if ( !result )
  {
    v17 = a1[5];
    if ( (*(_DWORD *)(v17 + 140) & 0x80) != 0 )
    {
      v18 = *(_DWORD *)(a1[2] + 1384);
      if ( v18 > 0 )
      {
        v19 = v38[0];
        v20 = (float *)(v17 + 276);
        for ( i = 0; i != v18; ++i )
        {
          if ( v19 > 0 )
          {
            v22 = (float *)&v33[result];
            v23 = v20;
            for ( j = 0; j != v19; ++j )
            {
              *v22 = *++v23 * *v22;
              ++v22;
            }
          }
          result += v19;
        }
      }
    }
    result = sub_7AD6C(a1[195], v33);
    v25 = result;
    if ( !result )
    {
      v26 = (_DWORD *)a1[2];
      do
      {
        if ( v26[22 * v25 + 5704] )
        {
          sub_31964(v26 + 5699, v25, *(_DWORD *)(a1[5] + 52), v34, &v36);
          if ( v36 )
          {
            v27 = *(_DWORD *)(v36 + 112);
            if ( (v27 == a1[194] || v27 == a1[98] || v27 == a1[190]) && !v35 )
            {
              result = sub_7AD6C(v36, v33);
              if ( result )
                return result;
            }
          }
          v26 = (_DWORD *)a1[2];
        }
        ++v25;
      }
      while ( v25 != 4 );
      if ( !v26[6221] )
        goto LABEL_34;
      sub_31964(v26 + 6216, 0, *(_DWORD *)(a1[5] + 52), v34, &v36);
      if ( !v36
        || (v28 = *(_DWORD *)(v36 + 112), v28 != a1[194]) && v28 != a1[98] && v28 != a1[190]
        || v35
        || (result = sub_7AD6C(v36, v33)) == 0 )
      {
        v26 = (_DWORD *)a1[2];
LABEL_34:
        v29 = (_DWORD *)v26[6321];
        if ( v29 )
          --v29;
        while ( v29 != v26 + 6320 )
        {
          if ( v29[97] == 1 && v29[5] )
          {
            sub_31964(v29, 0, *(_DWORD *)(a1[5] + 52), v34, &v36);
            if ( v36 && ((v30 = *(_DWORD *)(v36 + 112), v30 == a1[194]) || v30 == a1[98] || v30 == a1[190]) && !v35 )
            {
              result = sub_7AD6C(v36, v33);
              if ( result )
                return result;
              v26 = (_DWORD *)a1[2];
            }
            else
            {
              v26 = (_DWORD *)a1[2];
            }
          }
          v29 = (_DWORD *)v29[1];
          if ( v29 )
            --v29;
        }
        return 0;
      }
    }
  }
  return result;
}
