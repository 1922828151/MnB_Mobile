/*
 * func-name: _ZN9rglString21ensure_length_discardEj
 * func-address: 0x20dd1c
 * export-type: decompile
 * callers: none
 * callees: 0x51058, 0x51dfc
 */

_DWORD *__fastcall rglString::ensure_length_discard(_DWORD *this, unsigned int a2)
{
  _DWORD *v2; // r4
  int v3; // r2
  unsigned int v4; // r1
  size_t v5; // r5
  _BYTE *v6; // r6
  _DWORD *v7; // r0

  v2 = this;
  if ( a2 )
  {
    v3 = this[2];
    this = (_DWORD *)(a2 + 1);
    if ( v3 < a2 + 1 )
    {
      v4 = v3 + 128;
      if ( (unsigned int)(float)((float)v3 + (float)v3) > v3 + 128 )
        v4 = (unsigned int)(float)((float)v3 + (float)v3);
      if ( v4 <= (unsigned int)this )
        v4 = (unsigned int)this;
      v5 = (-v4 & 7) + v4;
      v6 = malloc(v5);
      v7 = (_DWORD *)v2[1];
      if ( v7 != v2 + 4 )
        free(v7);
      this = 0;
      v2[1] = v6;
      v2[2] = v5;
      v2[3] = 0;
      *v6 = 0;
    }
  }
  return this;
}
