/*
 * func-name: sub_31A38
 * func-address: 0x31a38
 * export-type: decompile
 * callers: 0x31cd4, 0x3ca6c
 * callees: 0x95f64
 */

int __fastcall sub_31A38(int a1, unsigned int a2)
{
  int result; // r0
  int v5; // r3
  int v6; // r1
  int v7; // r0
  int v8; // r3
  int v9; // r2
  int v10; // r4

  if ( a2 > 3 )
    return 71;
  v5 = a1 + 88 * a2;
  result = *(_DWORD *)(v5 + 20);
  if ( result )
  {
    v6 = *(_DWORD *)(*(_DWORD *)(a1 + 372) + 360);
    if ( v6 > 0 )
    {
      v7 = *(_DWORD *)(v5 + 24);
      v8 = 0;
      v9 = v7;
      do
      {
        ++v8;
        if ( v7 )
          *(_DWORD *)(v9 + 16) = 0;
        v9 += 24;
      }
      while ( v8 < v6 );
      result = *(_DWORD *)(a1 + 88 * a2 + 20);
    }
    result = sub_95F64(result, 0, 0);
    if ( !result )
    {
      v10 = a1 + 88 * a2;
      result = (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(v10 + 20) + 32))(*(_DWORD *)(v10 + 20), 1);
      if ( !result )
        *(_DWORD *)(v10 + 20) = 0;
    }
  }
  return result;
}
