/*
 * func-name: _ZN9rglString13ensure_lengthEj
 * func-address: 0x20dc84
 * export-type: decompile
 * callers: none
 * callees: 0x51058, 0x51b44, 0x51dfc
 */

void __fastcall rglString::ensure_length(rglString *this, unsigned int a2)
{
  int v3; // r2
  unsigned int v4; // r0
  unsigned int v5; // r1
  size_t v6; // r5
  char *v7; // r6
  char *v8; // r7

  if ( a2 )
  {
    v3 = *((_DWORD *)this + 2);
    v4 = a2 + 1;
    if ( v3 < a2 + 1 )
    {
      v5 = v3 + 128;
      if ( (unsigned int)(float)((float)v3 + (float)v3) > v3 + 128 )
        v5 = (unsigned int)(float)((float)v3 + (float)v3);
      if ( v5 <= v4 )
        v5 = v4;
      v6 = 8 - (v5 & 7) + v5;
      v7 = (char *)malloc(v6);
      v8 = (char *)*((_DWORD *)this + 1);
      qmemcpy(v7, v8, *((_DWORD *)this + 3) + 1);
      if ( v8 != (char *)this + 16 )
        free(v8);
      *((_DWORD *)this + 1) = v7;
      *((_DWORD *)this + 2) = v6;
    }
  }
}
