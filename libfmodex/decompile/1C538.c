/*
 * func-name: sub_1C538
 * func-address: 0x1c538
 * export-type: decompile
 * callers: none
 * callees: 0x12da0, 0x1adec, 0x1bdac, 0x1c088, 0x307b4, 0x318a8, 0x31964, 0x95f64
 */

int __fastcall sub_1C538(_DWORD *a1, int *a2)
{
  int result; // r0
  int v5; // r3
  int v6; // r5
  int v7; // r12
  int v9; // r2
  int v10; // r0
  int v11; // r5
  int v12; // r3
  int v13; // r1
  double v14; // r0
  int v15; // r3
  float v16; // s15
  int v17; // r7
  int v18; // r10
  int i; // r2
  int v21; // r5
  _DWORD *v22; // r0
  int v23; // r3
  _DWORD *v24; // r12
  int v25; // r12
  int v26; // r1
  int v27; // r2
  int v28; // r7
  _DWORD *v29; // r5
  int v30; // r1
  int v31; // r1
  int v32; // r1
  _DWORD v33[4]; // [sp+10h] [bp-40h] BYREF
  int v34; // [sp+20h] [bp-30h] BYREF
  _DWORD v35[11]; // [sp+24h] [bp-2Ch] BYREF

  if ( !a2 )
    return 37;
  v5 = a2[3];
  if ( !v5 || a1[193] == v5 )
    goto LABEL_23;
  v6 = 0;
  v7 = a1[2];
  do
  {
    if ( *(_DWORD *)(v7 + 88 * v6 + 22816) )
    {
      v9 = a1[5];
      v34 = 0;
      sub_31964(v7 + 22796, v6, *(_DWORD *)(v9 + 52), 0, &v34);
      result = sub_95F64(*(_DWORD *)(a1[2] + 88 * v6 + 22816), a1[193], v34);
      if ( result )
        return result;
      sub_307B4(a1[2] + 22796, v6, *(_DWORD *)(a1[5] + 52));
      v7 = a1[2];
    }
    ++v6;
  }
  while ( v6 != 4 );
  v10 = *(_DWORD *)(v7 + 24884);
  if ( v10 )
  {
    result = sub_95F64(v10, a1[193], 0);
    if ( result )
      return result;
    v7 = a1[2];
  }
  v11 = *(_DWORD *)(v7 + 25284);
  if ( v11 )
    v11 -= 4;
  while ( v11 != v7 + 25280 )
  {
    if ( *(_DWORD *)(v11 + 20) )
    {
      result = sub_95F64(*(_DWORD *)(v11 + 20), a1[193], 0);
      if ( result )
        return result;
      v7 = a1[2];
    }
    v12 = *(_DWORD *)(v11 + 4);
    v11 = v12 - 4;
    if ( !v12 )
      v11 = 0;
  }
  v13 = a2[3];
  a1[193] = v13;
  result = sub_1ADEC((int)a1, v13);
  if ( !result )
  {
LABEL_23:
    v14 = pow(10.0, (float)((float)*a2 * 0.0005));
    v15 = a1[5];
    v16 = v14;
    if ( *(float *)(v15 + 348) != v16 )
    {
      *(float *)(v15 + 348) = v16;
      sub_1C088((int)a1, *(float *)(v15 + 236));
      v15 = a1[5];
    }
    v17 = 0;
    v18 = a2[2];
    for ( i = 0; i != 4; ++i )
    {
      if ( (v18 & (16 << i)) != 0 )
        ++v17;
    }
    v21 = 0;
    v22 = (_DWORD *)a1[2];
    if ( (v18 & 0x10) == 0 && v17 )
      goto LABEL_43;
    while ( 1 )
    {
      result = sub_318A8(v22 + 5699, v21, *(_DWORD *)(v15 + 52), a2, 0);
      v23 = result;
      if ( result )
        v23 = 1;
      if ( v17 > 1 )
        v23 = 0;
      if ( v23 )
        break;
      v22 = (_DWORD *)a1[2];
      v24 = v22;
      if ( v22[22 * v21 + 5704] )
      {
        sub_31964(v22 + 5699, v21, *(_DWORD *)(a1[5] + 52), 0, v35);
        if ( !v35[0] )
        {
          v30 = a1[193];
          if ( !v30 )
          {
            v30 = a1[194];
            if ( v30 )
            {
              a1[193] = v30;
            }
            else
            {
              v30 = a1[190];
              if ( !v30 )
                v30 = a1[98];
              a1[193] = v30;
            }
          }
          sub_1ADEC((int)a1, v30);
        }
        result = sub_1BDAC(a1, a1[2] + 22796, *(float *)(a1[5] + 236));
        if ( result )
          return result;
        v24 = (_DWORD *)a1[2];
        v22 = v24;
      }
      if ( ++v21 == 4 )
      {
LABEL_44:
        if ( v17 )
          v28 = ((unsigned int)a2[2] >> 4) & 1;
        else
          v28 = 1;
        if ( v28 )
        {
          result = sub_318A8(v24 + 6216, 0, *(_DWORD *)(a1[5] + 52), a2, 0);
          if ( result )
            return result;
          v24 = (_DWORD *)a1[2];
        }
        if ( v24[6221] )
        {
          sub_31964(v24 + 6216, 0, *(_DWORD *)(a1[5] + 52), 0, v35);
          if ( !v35[0] )
          {
            v32 = a1[193];
            if ( !v32 )
            {
              v32 = a1[194];
              if ( v32 )
              {
                a1[193] = v32;
              }
              else
              {
                v32 = a1[190];
                if ( !v32 )
                  v32 = a1[98];
                a1[193] = v32;
              }
            }
            sub_1ADEC((int)a1, v32);
          }
          result = sub_1BDAC(a1, a1[2] + 24864, *(float *)(a1[5] + 236));
          if ( result )
            return result;
          v24 = (_DWORD *)a1[2];
        }
        v29 = (_DWORD *)v24[6321];
        if ( v29 )
          --v29;
        while ( v29 != v24 + 6320 )
        {
          if ( v29[97] == 1 )
          {
            sub_318A8(v29, 0, *(_DWORD *)(a1[5] + 52), a2, 0);
            if ( v29[5] )
            {
              sub_31964(v29, 0, *(_DWORD *)(a1[5] + 52), 0, v35);
              if ( !v35[0] )
              {
                v31 = a1[193];
                if ( !v31 )
                {
                  v31 = a1[194];
                  if ( v31 )
                  {
                    a1[193] = v31;
                  }
                  else
                  {
                    v31 = a1[190];
                    if ( !v31 )
                      v31 = a1[98];
                    a1[193] = v31;
                  }
                }
                sub_1ADEC((int)a1, v31);
              }
              result = sub_1BDAC(a1, (int)v29, *(float *)(a1[5] + 236));
              if ( result )
                return result;
            }
            v24 = (_DWORD *)a1[2];
          }
          v29 = (_DWORD *)v29[1];
          if ( v29 )
            --v29;
        }
        return 0;
      }
      while ( 1 )
      {
        v15 = a1[5];
        if ( (a2[2] & (16 << v21)) != 0 || !(v21 | v17) )
          break;
LABEL_43:
        sub_31964(v22 + 5699, v21, *(_DWORD *)(v15 + 52), v33, 0);
        v25 = a1[2];
        v26 = v21;
        v27 = a1[5];
        ++v21;
        v33[0] = *a2;
        sub_318A8(v25 + 22796, v26, *(_DWORD *)(v27 + 52), v33, 0);
        v22 = (_DWORD *)a1[2];
        v24 = v22;
        if ( v21 == 4 )
          goto LABEL_44;
      }
    }
  }
  return result;
}
