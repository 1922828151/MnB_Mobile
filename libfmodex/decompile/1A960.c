/*
 * func-name: sub_1A960
 * func-address: 0x1a960
 * export-type: decompile
 * callers: none
 * callees: 0x18164
 */

_DWORD *__fastcall sub_1A960(_DWORD *result, _DWORD *a2, int a3)
{
  int v3; // r12
  int v5; // r10
  unsigned int v6; // r2
  bool v7; // zf
  bool v8; // cc
  int v9; // r1
  int v10; // r8
  int v11; // r3
  _DWORD *v12; // r3
  unsigned int v13; // r5
  float v14; // s15
  int v15; // r7
  int v16; // r6
  int v17; // r0
  int v18; // r9
  unsigned int v19; // r1
  int v20; // r3
  int v21; // r2
  int v22; // r3
  int v23; // r7
  int v24; // r3
  unsigned int v25; // r3
  unsigned int v26; // r3
  unsigned int v27; // r3
  int v28; // r3
  int v29; // r3
  int v30; // [sp+4h] [bp-24h] BYREF

  v3 = result[20];
  v5 = v3;
  if ( !a2 )
    return &dword_24 + 1;
  v6 = a3 & 0xEFFFFFFF;
  switch ( v6 )
  {
    case 0x10u:
      v11 = result[194];
      if ( v11 )
      {
        result = 0;
        *a2 = *(_DWORD *)(v11 + 320);
      }
      else if ( result[7] && (v21 = result[98]) != 0 )
      {
        result = (_DWORD *)result[194];
        *a2 = *(_DWORD *)(v21 + 288);
      }
      else
      {
        v24 = result[190];
        if ( !v24 )
          return 0;
        result = 0;
        *a2 = *(_DWORD *)(v24 + 296);
      }
      return result;
    case 0x10000u:
      v6 = 1;
      break;
    case 0x20000u:
      v6 = 2;
      break;
    case 0x40000u:
      v6 = 4;
      break;
    default:
      v7 = v6 == 0x80000;
      if ( v6 != 0x80000 )
        v7 = v6 == 0x100000;
      if ( !v7 )
      {
        v8 = v6 > 4;
        if ( v6 != 4 )
          v8 = v6 - 1 > 1;
        if ( v8 )
        {
          v9 = 1;
          result = &off_18 + 1;
        }
        else
        {
          v9 = 0;
        }
        if ( v8 )
          return result;
        v10 = result[7];
        goto LABEL_25;
      }
      break;
  }
  v10 = result[7];
  if ( !*(_DWORD *)(v10 + 156) )
    return &dword_24 + 1;
  v9 = 1;
LABEL_25:
  v12 = (_DWORD *)result[194];
  if ( v12 )
  {
    v13 = v12[75];
    v14 = *(float *)(v10 + 76);
    v15 = v12[36];
    v16 = v12[53];
    result[12] = v13;
    v5 = v12[233];
  }
  else if ( v10 && (v28 = result[98]) != 0 )
  {
    v13 = *(_DWORD *)(v28 + 296);
    v14 = *(float *)(v10 + 76);
    v15 = *(_DWORD *)(v10 + 68);
    v16 = *(_DWORD *)(v10 + 24);
    if ( v13 == -1 )
      v13 = *(_DWORD *)(v28 + 292);
    result[12] = v13;
  }
  else
  {
    v29 = result[190];
    if ( !v29 )
      return &dword_24;
    v13 = result[12];
    v16 = 5;
    v15 = *(_DWORD *)(v29 + 144);
    v14 = *(float *)(v29 + 252);
  }
  if ( v9 )
  {
    v17 = *(_DWORD *)(v10 + 160);
    if ( v17 > 0 )
    {
      v18 = *(_DWORD *)(v10 + 156);
      v19 = *(_DWORD *)(v18 + 4);
      if ( v19 <= v13 )
      {
        v20 = 0;
        do
        {
          ++v20;
          v13 -= v19;
          if ( v20 == v17 )
            break;
          v19 = *(_DWORD *)(v18 + 8 * v20 + 4);
        }
        while ( v19 <= v13 );
      }
    }
  }
  switch ( v6 )
  {
    case 2u:
LABEL_46:
      *a2 = v13;
      return 0;
    case 4u:
      v30 = 0;
      sub_18164(v16, &v30);
      if ( !v30 )
      {
        switch ( v16 )
        {
          case 0:
            v23 = 0;
            *a2 = 0;
            goto LABEL_50;
          case 6:
            v27 = 8 * ((v13 + 13) / 0xE);
            *a2 = v27;
            v23 = v15 * v27;
            goto LABEL_50;
          case 7:
            v26 = 36 * ((v13 + 63) >> 6);
            *a2 = v26;
            v23 = v15 * v26;
            goto LABEL_50;
          case 8:
          case 9:
            v25 = 16 * ((v13 + 27) / 0x1C);
            *a2 = v25;
            v23 = v15 * v25;
            goto LABEL_50;
          case 10:
          case 11:
          case 12:
          case 13:
          case 15:
            goto LABEL_46;
          default:
            return 0;
        }
      }
      v22 = (__int64)(v30 * (unsigned __int64)v13) >> 3;
      *a2 = v22;
      v23 = v15 * v22;
LABEL_50:
      *a2 = v23;
      return 0;
    case 1u:
      result = 0;
      *a2 = (unsigned int)(float)((float)((float)v13 / v14) * 1000.0);
      break;
    case 0x80000u:
      *a2 = v3;
      return 0;
    case 0x100000u:
      result = 0;
      *a2 = *(_DWORD *)(*(_DWORD *)(v10 + 156) + 8 * v5);
      break;
    default:
      return 0;
  }
  return result;
}
