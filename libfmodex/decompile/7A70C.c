/*
 * func-name: sub_7A70C
 * func-address: 0x7a70c
 * export-type: decompile
 * callers: 0x80324
 * callees: none
 */

int __fastcall sub_7A70C(int a1)
{
  int v1; // r7
  int v2; // r8
  int v3; // r6
  int i; // r2
  int v5; // r1
  int v6; // r4
  int v7; // r3
  int v8; // r12
  bool v9; // zf
  int v10; // r10

  v1 = *(__int16 *)(a1 + 36);
  if ( v1 > 0 )
  {
    v2 = *(__int16 *)(a1 + 38);
    v3 = a1;
    for ( i = 0; i < v1; ++i )
    {
      if ( v2 > 0 )
      {
        v5 = *(__int16 *)(a1 + 38);
        v6 = *(_DWORD *)(v3 + 64);
        v7 = 0;
        v8 = *(_DWORD *)(v3 + 40);
        do
        {
          v9 = i == v7;
          if ( i == v7 )
          {
            v10 = 1065353216;
          }
          else
          {
            v10 = 0;
            *(_DWORD *)(v8 + 4 * v7) = 0;
          }
          if ( i != v7 )
            *(_DWORD *)(v6 + 4 * v7) = v10;
          ++v7;
          if ( v9 )
          {
            *(_DWORD *)(v6 + 4 * i) = v10;
            *(_DWORD *)(v8 + 4 * i) = v10;
          }
        }
        while ( v5 > v7 );
      }
      v3 += 4;
    }
  }
  *(_WORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 1065353216;
  return 0;
}
