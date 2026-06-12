/*
 * func-name: sub_8A798
 * func-address: 0x8a798
 * export-type: decompile
 * callers: 0x8a808
 * callees: 0x8a6a4
 */

int __fastcall sub_8A798(int a1)
{
  int v2; // r0
  int v3; // r4
  int v4; // r5
  int v5; // r2
  int v6; // r3

  v2 = *(_DWORD *)(a1 + 49464);
  if ( v2 && *(int *)(a1 + 49472) > 0 )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      ++v4;
      sub_8A6A4(v2 + v3);
      v2 = *(_DWORD *)(a1 + 49464);
      v5 = *(_DWORD *)(a1 + 49472);
      v6 = v2 + v3;
      v3 += 81980;
      *(_DWORD *)(v6 + 81972) = a1 + 296;
    }
    while ( v5 > v4 );
  }
  return 0;
}
