/*
 * func-name: _ZN9rglString31replace_underscores_with_spacesEv
 * func-address: 0x20fe30
 * export-type: decompile
 * callers: 0x76ab8, 0xc9668, 0xcdd3c, 0x248e60, 0x24ce54, 0x24da60, 0x24dbc4, 0x24e00c, 0x24e214, 0x267458, 0x267758, 0x2900d0, 0x2dd700, 0x30ace8, 0x3133a4, 0x313a68, 0x316808, 0x3169d8
 * callees: none
 */

int __fastcall rglString::replace_underscores_with_spaces(int this)
{
  int v1; // lr
  int i; // r2
  int v3; // r3
  int v4; // r1

  v1 = *(_DWORD *)(this + 12);
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v3 = *(_DWORD *)(this + 4);
      v4 = *(unsigned __int8 *)(v3 + i);
      if ( v4 == 95 )
        *(_BYTE *)(v3 + i) = 32;
      if ( v4 == 95 )
        v1 = *(_DWORD *)(this + 12);
    }
  }
  return this;
}
