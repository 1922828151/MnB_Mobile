/*
 * func-name: sub_C9AE8
 * func-address: 0xc9ae8
 * export-type: decompile
 * callers: 0xc7b54
 * callees: 0x5162c, 0xc4a14, 0xc4a28
 */

bool __fastcall sub_C9AE8(int a1, int a2, int *a3)
{
  int v3; // r6
  int v4; // r5
  unsigned int v7; // r0
  int v8; // r2
  int v9; // r3
  int v11; // r2
  int v12; // r3
  int v13; // r2
  int v14; // r3
  int v15; // r2
  int v16; // r3
  int v17; // r2
  int v18; // r3
  unsigned __int8 v19; // r0
  int v20; // r0
  int v21; // r3
  int v22; // r0
  int v23; // r2
  int v24; // r3
  char v25; // r7
  int v26; // r2
  int v27; // r3
  int v28; // r3
  int v29; // r9
  int v30; // r10
  int v31; // r7
  int i; // r5
  int v33; // r3
  unsigned __int8 v34; // r0

  v3 = *(_DWORD *)(a2 + 28);
  v4 = 0;
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  v7 = sub_C4A28(a3, 16, (int)a3, a1 + 24);
  *(_DWORD *)a1 = v7;
  if ( v7 > 2 )
    return 1;
  *(_DWORD *)(a1 + 12) = sub_C4A28(a3, 24, v8, v9);
  *(_DWORD *)(a1 + 16) = sub_C4A28(a3, 24, v11, v12);
  *(_DWORD *)(a1 + 20) = sub_C4A28(a3, 24, v13, v14) + 1;
  *(_BYTE *)(a1 + 24) = sub_C4A28(a3, 6, v15, v16) + 1;
  v19 = sub_C4A28(a3, 8, v17, v18);
  *(_BYTE *)(a1 + 25) = v19;
  if ( v19 >= *(int *)(v3 + 24) )
    return 1;
  v20 = sub_5162C(*(unsigned __int8 *)(a1 + 24));
  v21 = *(unsigned __int8 *)(a1 + 24);
  *(_DWORD *)(a1 + 4) = v20;
  v22 = sub_5162C(8 * v21);
  v24 = *(unsigned __int8 *)(a1 + 24);
  *(_DWORD *)(a1 + 8) = v22;
  if ( v24 )
  {
    do
    {
      v25 = sub_C4A28(a3, 3, v23, v24);
      if ( sub_C4A28(a3, 1, v26, v27) )
        v25 |= 8 * (unsigned __int8)sub_C4A28(a3, 5, v23, v28);
      *(_BYTE *)(*(_DWORD *)(a1 + 4) + v4++) = v25;
      v24 = *(unsigned __int8 *)(a1 + 24);
    }
    while ( v24 > v4 );
    if ( *(_BYTE *)(a1 + 24) )
    {
      v29 = 0;
      v30 = 0;
      do
      {
        v31 = 1;
        for ( i = 0; i != 8; ++i )
        {
          while ( 1 )
          {
            v33 = (int)*(unsigned __int8 *)(*(_DWORD *)(a1 + 4) + v30) >> i;
            if ( (v33 & 1) != 0 )
              break;
            ++v31;
            *(_BYTE *)(*(_DWORD *)(a1 + 8) + v29 + i++) = -1;
            if ( i == 8 )
              goto LABEL_19;
          }
          v34 = sub_C4A28(a3, 8, v23, v33);
          if ( v34 >= *(int *)(v3 + 24) )
            return 1;
          *(_BYTE *)(*(_DWORD *)(a1 + 8) + v29 + i) = v34;
          if ( *(unsigned __int8 *)(a1 + 26) <= i )
            *(_BYTE *)(a1 + 26) = v31;
          ++v31;
        }
LABEL_19:
        ++v30;
        v29 += 8;
      }
      while ( *(unsigned __int8 *)(a1 + 24) > v30 );
    }
  }
  return sub_C4A14((int)a3) != 0;
}
