/*
 * func-name: sub_C686C
 * func-address: 0xc686c
 * export-type: decompile
 * callers: 0x517dc
 * callees: 0x11c9c, 0xc4a28, 0xc7e98
 */

int __fastcall sub_C686C(int *a1, int *a2, int a3, int a4)
{
  int v6; // r6
  _DWORD *v8; // r7
  int v9; // r2
  int result; // r0
  unsigned int v11; // r3
  int v12; // r1
  int v13; // r0
  int v14; // r3
  int v15; // r9
  int v16; // r2
  int v17; // r1
  int v18; // r2
  int v19; // r10
  int v20; // r2
  int v21; // r3
  __int64 v22; // r0
  __int64 v23; // r8
  int v24; // r2
  int v25; // r3

  v6 = *a1;
  v8 = *(_DWORD **)(*a1 + 28);
  if ( sub_C4A28(a2, 1, a3, a4) )
    return -135;
  v11 = v8[2];
  if ( v11 && (--v11, v11) )
  {
    v12 = 0;
    do
    {
      v11 >>= 1;
      ++v12;
    }
    while ( v11 );
  }
  else
  {
    v12 = 0;
  }
  v13 = sub_C4A28(a2, v12, v9, v11);
  if ( v13 == -1 || v13 >= v8[2] )
    return -136;
  v14 = a1[7];
  v15 = 2 * v13;
  v16 = v8[7];
  v17 = *(_DWORD *)(v6 + 4);
  a1[6] = v14;
  v18 = *(unsigned __int8 *)(v16 + 2 * v13);
  a1[7] = v18;
  if ( v17 > 0 )
  {
    v19 = 0;
    while ( 1 )
    {
      memcpy(
        *(void **)(a1[2] + 4 * v19),
        (const void *)(*(_DWORD *)(a1[1] + 4 * v19) + (v8[v14] & 0xFFFFFFFC)),
        v8[v14] & 0xFFFFFFFC);
      v14 = *(_DWORD *)(v6 + 4);
      if ( v14 <= ++v19 )
        break;
      v14 = a1[6];
    }
    v18 = a1[7];
  }
  if ( v18 )
  {
    sub_C4A28(a2, 1, v18, v14);
    if ( sub_C4A28(a2, 1, v24, v25) == -1 )
      return -136;
  }
  if ( a3 )
    sub_C7E98(a1, a2, v8[8] + 20 * *(unsigned __int8 *)(v8[7] + v15 + 1));
  if ( a1[3] == -1 )
  {
    a1[4] = 0;
    a1[3] = 0;
  }
  else
  {
    v20 = a1[6];
    v21 = a1[7];
    a1[3] = 0;
    a1[4] = v8[v20] / 4 + v8[v21] / 4;
  }
  v22 = *((_QWORD *)a1 + 5);
  if ( v22 == -1 )
  {
    *((_QWORD *)a1 + 6) = -1;
    *((_QWORD *)a1 + 4) = -1;
  }
  v23 = *((_QWORD *)a1 + 6);
  *((_QWORD *)a1 + 5) = v22 + 1;
  if ( v23 == -1 )
    *((_QWORD *)a1 + 6) = 0;
  else
    *((_QWORD *)a1 + 6) = v23 + v8[a1[6]] / 4 + v8[a1[7]] / 4;
  result = 0;
  if ( *((_QWORD *)a1 + 4) == -1 )
    *((_QWORD *)a1 + 4) = 0;
  else
    *((_QWORD *)a1 + 4) += v8[a1[6]] / 4 + v8[a1[7]] / 4;
  return result;
}
