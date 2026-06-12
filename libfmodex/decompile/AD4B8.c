/*
 * func-name: sub_AD4B8
 * func-address: 0xad4b8
 * export-type: decompile
 * callers: 0xad540
 * callees: 0x11c18, 0xa14ec
 */

int __fastcall sub_AD4B8(int a1)
{
  unsigned int v2; // r3
  _BYTE *v3; // r0
  size_t v4; // r2

  v2 = sub_A14EC((_DWORD *)a1, *(_DWORD *)(a1 + 592), *(_DWORD *)(a1 + 596));
  if ( !v2 )
  {
    if ( *(_DWORD *)(a1 + 620) == 1 )
    {
      v4 = *(_DWORD *)(a1 + 600);
      v3 = *(_BYTE **)(a1 + 592);
      if ( v4 )
      {
        do
        {
          v3[v2] ^= 0x80u;
          v4 = *(_DWORD *)(a1 + 600);
          ++v2;
        }
        while ( v4 > v2 );
        v3 = *(_BYTE **)(a1 + 592);
      }
    }
    else
    {
      v3 = *(_BYTE **)(a1 + 592);
      v4 = *(_DWORD *)(a1 + 600);
    }
    *(_DWORD *)(a1 + 616) += fwrite(v3, 1u, v4, *(FILE **)(a1 + 624));
  }
  return 0;
}
