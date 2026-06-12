/*
 * func-name: sub_C5C58
 * func-address: 0xc5c58
 * export-type: decompile
 * callers: 0xc7b54
 * callees: 0xc4a14, 0xc4a28, 0xc4af8, 0xc53ec, 0xc5424
 */

int __fastcall sub_C5C58(int *a1, int a2, int a3, int a4)
{
  int v4; // s0
  int v5; // r7
  int v8; // r2
  int v9; // r2
  int v10; // r3
  __int16 v11; // r0
  int v12; // r2
  int v13; // r3
  int v14; // r0
  int v15; // r2
  int v16; // r3
  signed int v17; // r2
  int v18; // r7
  int v19; // r3
  int j; // r7
  int v21; // r3
  int v22; // r0
  char v23; // r3
  int v24; // r1
  int v25; // r2
  int v26; // r2
  int v27; // r3
  int v28; // r7
  int v29; // r8
  int v30; // r2
  int v31; // r3
  int v32; // r10
  int v33; // r2
  int v34; // r3
  int v35; // r2
  int v36; // r3
  int result; // r0
  char v38; // r0
  char i; // r8
  unsigned int v40; // r3
  int v41; // r1
  int v42; // r0
  char v43; // r1
  int v44; // r0
  int v45; // r0
  char v46; // r3
  _DWORD *v47; // r8
  char v48; // r3
  int v49; // r10
  unsigned int v50; // r3
  _WORD *k; // r9
  int v53; // r3
  _DWORD v54[9]; // [sp+0h] [bp-24h] BYREF

  v54[0] = a4;
  v5 = 0;
  *(_DWORD *)a2 = 0;
  *(_DWORD *)(a2 + 4) = 0;
  *(_DWORD *)(a2 + 8) = 0;
  *(_DWORD *)(a2 + 12) = 0;
  *(_DWORD *)(a2 + 16) = 0;
  *(_DWORD *)(a2 + 20) = 0;
  *(_DWORD *)(a2 + 24) = 0;
  *(_DWORD *)(a2 + 28) = 0;
  *(_DWORD *)(a2 + 32) = 0;
  *(_DWORD *)(a2 + 36) = 0;
  if ( sub_C4A28(a1, 24, a3, a2 + 36) != 5653314 )
    return -1;
  *(_BYTE *)(a2 + 32) = sub_C4A28(a1, 16, v8, 5653314);
  v11 = sub_C4A28(a1, 24, v9, v10);
  *(_WORD *)(a2 + 28) = v11;
  if ( v11 == -1 )
    return -1;
  v14 = sub_C4A28(a1, 1, v12, v13);
  if ( v14 )
  {
    if ( v14 != 1 )
      return -1;
    v38 = sub_C4A28(a1, 5, v15, v16);
    v19 = *(__int16 *)(a2 + 28);
    *(_WORD *)(a2 + 30) = *(_WORD *)(a2 + 28);
    v17 = (v19 + 14) & 0xFFFFFFF8;
    if ( v19 > 0 )
    {
      for ( i = v38 + 1; ; ++i )
      {
        v40 = v19 - v5;
        if ( v40 )
        {
          v41 = 0;
          do
          {
            v40 >>= 1;
            ++v41;
          }
          while ( v40 );
        }
        else
        {
          v41 = 0;
        }
        v42 = sub_C4A28(a1, v41, v17, 0);
        if ( v42 == -1 )
          break;
        if ( v42 <= 0 )
        {
          v43 = i;
          v19 = *(__int16 *)(a2 + 28);
        }
        else
        {
          v19 = *(__int16 *)(a2 + 28);
          if ( v5 < v19 )
          {
            v44 = v5 + v42;
            v43 = i;
            v17 = (signed int)v54 + v5;
            while ( 1 )
            {
              ++v5;
              *(_BYTE *)v17++ = i;
              if ( v5 == v44 )
                break;
              v19 = *(__int16 *)(a2 + 28);
              if ( v19 <= v5 )
                goto LABEL_33;
            }
            v19 = *(__int16 *)(a2 + 28);
          }
          else
          {
            v43 = i;
          }
        }
LABEL_33:
        *(_BYTE *)(a2 + 33) = v43;
        if ( v19 <= v5 )
          goto LABEL_14;
      }
      return -1;
    }
  }
  else
  {
    v18 = sub_C4A28(a1, 1, v15, (*(__int16 *)(a2 + 28) + 14) & 0xFFFFFFF8);
    if ( v18 )
    {
      v19 = *(__int16 *)(a2 + 28);
      if ( v19 > 0 )
      {
        for ( j = 0; v19 > j; ++j )
        {
          if ( sub_C4A28(a1, 1, v17, v19) )
          {
            v22 = sub_C4A28(a1, 5, v17, v21);
            v23 = v22 + 1;
            if ( v22 == -1 )
              return -1;
            v24 = *(unsigned __int8 *)(a2 + 33);
            v25 = *(unsigned __int16 *)(a2 + 30);
            *((_BYTE *)v54 + j) = v23;
            v17 = v25 + 1;
            if ( v22 >= v24 )
              *(_BYTE *)(a2 + 33) = v23;
            *(_WORD *)(a2 + 30) = v17;
          }
          else
          {
            *((_BYTE *)v54 + j) = 0;
          }
          v19 = *(__int16 *)(a2 + 28);
        }
      }
    }
    else
    {
      v19 = *(__int16 *)(a2 + 28);
      v17 = *(unsigned __int16 *)(a2 + 28);
      *(_WORD *)(a2 + 30) = v17;
      if ( v19 > 0 )
      {
        do
        {
          v45 = sub_C4A28(a1, 5, v17, v19);
          v46 = v45 + 1;
          if ( v45 == -1 )
            return -1;
          v17 = *(unsigned __int8 *)(a2 + 33);
          *((_BYTE *)v54 + v18++) = v46;
          if ( v45 >= v17 )
            *(_BYTE *)(a2 + 33) = v46;
          v19 = *(__int16 *)(a2 + 28);
        }
        while ( v19 > v18 );
      }
    }
  }
LABEL_14:
  v28 = sub_C4A28(a1, 4, v17, v19);
  if ( v28 > 0 )
  {
    v29 = sub_C4A28(a1, 32, v26, v27);
    v32 = sub_C4A28(a1, 32, v30, v31);
    sub_C53EC(v29);
    *(_DWORD *)a2 = v4;
    sub_C53EC(v32);
    *(_DWORD *)(a2 + 4) = v4;
    *(_BYTE *)(a2 + 35) = sub_C4A28(a1, 4, v33, v34) + 1;
    if ( sub_C4A28(a1, 1, v35, v36) )
      return -1;
  }
  *(_BYTE *)(a2 + 34) = v28;
  switch ( v28 )
  {
    case 1:
      v28 = sub_C4AF8(*(__int16 *)(a2 + 28), *(unsigned __int8 *)(a2 + 32), v26, v27);
      break;
    case 2:
      return -1;
    case 0:
      v47 = 0;
      goto LABEL_48;
    default:
      v28 = 0;
      break;
  }
  v49 = 0;
  v50 = (2 * v28 + 14) & 0xFFFFFFF8;
  v47 = v54;
  for ( k = v54; v49++ < v28; ++k )
    *k = sub_C4A28(a1, *(unsigned __int8 *)(a2 + 35), v26, v50);
  v53 = *(unsigned __int8 *)(a2 + 32) * *(unsigned __int8 *)(a2 + 35);
  if ( v53 <= 8 )
  {
    *(_BYTE *)(a2 + 37) = 1;
    goto LABEL_48;
  }
  if ( v53 > 16 )
    return -1;
  *(_BYTE *)(a2 + 37) = 2;
LABEL_48:
  if ( *(unsigned __int8 *)(a2 + 33) > 0x10u )
    v48 = 4;
  else
    v48 = 2;
  *(_BYTE *)(a2 + 36) = v48;
  sub_C5424((int)v54, v28, (int)v47, a2);
  result = sub_C4A14((int)a1);
  if ( result )
    return -1;
  return result;
}
