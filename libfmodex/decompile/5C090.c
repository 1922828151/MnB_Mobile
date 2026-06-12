/*
 * func-name: sub_5C090
 * func-address: 0x5c090
 * export-type: decompile
 * callers: 0x5d344
 * callees: 0x5b6f0, 0x5b730, 0x5bcb0
 */

int __fastcall sub_5C090(int a1)
{
  int v2; // r4
  int v3; // r8
  bool v4; // zf
  int v5; // r0
  int v6; // r7

  v3 = a1 + 16;
  v2 = *(_DWORD *)(a1 + 16);
  v4 = v2 == a1 + 16;
  v5 = v2;
  if ( !v4 )
  {
    do
    {
      v6 = *(_DWORD *)v2;
      if ( *(_DWORD *)(v2 + 504) )
      {
        sub_5BCB0(v5);
        *(float *)(v2 + 560) = *(float *)(v2 + 560) + *(float *)(**(_DWORD **)(a1 + 12) + 12756);
        sub_5B730(v2);
        *(float *)(v2 + 616) = *(float *)(v2 + 616) + *(float *)(**(_DWORD **)(a1 + 12) + 12756);
        sub_5B6F0(v2);
        *(float *)(v2 + 512) = *(float *)(v2 + 512) + *(float *)(**(_DWORD **)(a1 + 12) + 12756);
      }
      v2 = v6;
      v5 = v6;
    }
    while ( v6 != v3 );
  }
  return 0;
}
