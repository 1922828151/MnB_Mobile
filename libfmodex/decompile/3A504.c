/*
 * func-name: sub_3A504
 * func-address: 0x3a504
 * export-type: decompile
 * callers: 0x19170, 0x23a40
 * callees: 0x12938, 0xa8de8
 */

int __fastcall sub_3A504(_DWORD *a1, _DWORD *a2)
{
  int v2; // r4
  int v5; // r12
  int v6; // r7
  int v7; // r2
  int i; // r3
  void *v9; // r0
  int v10; // r8
  int v11; // r0
  int result; // r0
  int v13; // r8
  int v14; // r0
  int v15; // r3
  int v16; // r2
  int v17; // r2
  int v18; // r0

  v2 = a1[3];
  if ( a1[2] )
  {
    v5 = a1[3];
  }
  else
  {
    v18 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 8 * v2, "../src/fmod_speakerlevels_pool.cpp", 77, 0x200000);
    a1[2] = v18;
    if ( !v18 )
      return 43;
    v5 = a1[3];
  }
  if ( v5 > 0 )
  {
    v6 = 0;
    v7 = a1[2];
    for ( i = 0; i != v5; ++i )
    {
      while ( 1 )
      {
        v10 = *(unsigned __int8 *)(v7 + v6);
        v11 = v7 + v6;
        if ( *(_BYTE *)(v7 + v6) )
          break;
        v9 = *(void **)(v11 + 4);
        if ( v9 )
        {
          memset(v9, *(unsigned __int8 *)(v7 + v6), a1[4]);
          result = v10;
          v17 = a1[2] + v6;
          *(_BYTE *)v17 = 1;
          *a2 = *(_DWORD *)(v17 + 4);
          return result;
        }
LABEL_7:
        if ( v2 >= i )
          v2 = i;
        ++i;
        v6 += 8;
        if ( i == v5 )
          goto LABEL_13;
      }
      if ( !*(_DWORD *)(v11 + 4) )
        goto LABEL_7;
      v6 += 8;
    }
  }
LABEL_13:
  if ( v5 <= v2 )
    return 33;
  v13 = a1[2] + 8 * v2;
  v14 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], a1[4], "../src/fmod_speakerlevels_pool.cpp", 120, 0x200000);
  v15 = a1[2];
  *(_DWORD *)(v13 + 4) = v14;
  v16 = *(_DWORD *)(v15 + 8 * v2 + 4);
  if ( v16 )
  {
    *a2 = v16;
    result = 0;
    *(_BYTE *)(v15 + 8 * v2) = 1;
    return result;
  }
  return 43;
}
