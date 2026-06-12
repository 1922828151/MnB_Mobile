/*
 * func-name: _ZN9rglString31replace_spaces_with_underscoresEv
 * func-address: 0x20fe6c
 * export-type: decompile
 * callers: 0x1555e0, 0x1d9d7c, 0x2616d4, 0x28a054, 0x28f9e8, 0x2900d0
 * callees: none
 */

int __fastcall rglString::replace_spaces_with_underscores(int this)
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
      if ( v4 == 32 )
        *(_BYTE *)(v3 + i) = 95;
      if ( v4 == 32 )
        v1 = *(_DWORD *)(this + 12);
    }
  }
  return this;
}
