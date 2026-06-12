/*
 * func-name: sub_47A74
 * func-address: 0x47a74
 * export-type: decompile
 * callers: 0x4900c
 * callees: none
 */

int __fastcall sub_47A74(int a1, int a2, int a3, _DWORD *a4, unsigned int *a5)
{
  int v5; // r4
  int v6; // r2
  int v7; // r7
  int v8; // r5
  int v9; // r4
  bool v10; // zf
  int v11; // r1
  unsigned int v12; // r6
  unsigned int v13; // r1
  int v14; // r5
  int v15; // r10
  int result; // r0
  unsigned int v17; // r6

  v5 = 65 * a3;
  v6 = 4 * a3;
  v7 = *(_DWORD *)(*(_DWORD *)(a1 + 356) + 4 * a2);
  v8 = 8;
  v9 = 4 * v5;
  do
  {
    while ( 1 )
    {
      v13 = *(_DWORD *)(v7 + v8);
      v14 = v8 + 4;
      v15 = v7 + v14;
      result = v13 & 1;
      v12 = v13 >> 25;
      if ( v13 >> 25 != 4 )
        break;
      v17 = *(_DWORD *)(v15 + v9);
      v8 = ((v13 >> 1) & 0xFFFFFF) + v14;
      *a4 = v15 + v9 + 4;
      *a5 = v17;
      if ( (v13 & 1) == 0 )
        return result;
    }
    v10 = v12 == 5;
    if ( v12 == 5 )
      *a4 = 0;
    v11 = (v13 >> 1) & 0xFFFFFF;
    if ( v12 == 5 )
      v12 = *(_DWORD *)(v15 + v6);
    v8 = v11 + v14;
    if ( v10 )
      *a5 = v12;
  }
  while ( result );
  return result;
}
