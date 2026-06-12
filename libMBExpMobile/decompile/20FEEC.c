/*
 * func-name: _ZN9rglString20convert_to_lowercaseEv
 * func-address: 0x20feec
 * export-type: decompile
 * callers: 0xb28dc, 0x140838, 0x2230f0, 0x2489a4, 0x24a1c4, 0x28a054, 0x28f9e8, 0x2900d0, 0x3346cc
 * callees: none
 */

int __fastcall rglString::convert_to_lowercase(int this)
{
  int v1; // r12
  int i; // r2
  int v3; // lr
  char v4; // r1
  unsigned int v5; // r3

  v1 = *(_DWORD *)(this + 12);
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v3 = *(_DWORD *)(this + 4);
      v4 = *(_BYTE *)(v3 + i);
      v5 = (unsigned __int8)(v4 - 65);
      if ( v5 <= 0x19 )
        *(_BYTE *)(v3 + i) = v4 + 32;
      if ( v5 <= 0x19 )
        v1 = *(_DWORD *)(this + 12);
    }
  }
  return this;
}
