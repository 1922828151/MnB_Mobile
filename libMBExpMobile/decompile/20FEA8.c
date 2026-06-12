/*
 * func-name: _ZN9rglString20convert_to_uppercaseEv
 * func-address: 0x20fea8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglString::convert_to_uppercase(int this)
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
      v5 = (unsigned __int8)(v4 - 97);
      if ( v5 <= 0x19 )
        *(_BYTE *)(v3 + i) = v4 - 32;
      if ( v5 <= 0x19 )
        v1 = *(_DWORD *)(this + 12);
    }
  }
  return this;
}
