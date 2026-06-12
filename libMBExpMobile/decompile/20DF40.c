/*
 * func-name: _ZN9rglString9read_fileEP7__sFILEj
 * func-address: 0x20df40
 * export-type: decompile
 * callers: 0xc12f0, 0x1f42e4, 0x1ff370, 0x232c68, 0x248c64, 0x248e60, 0x24a1c4, 0x2529c8, 0x29b31c, 0x309db8, 0x30ace8, 0x318278
 * callees: 0x50ea8, 0x51058, 0x51dfc
 */

size_t __fastcall rglString::read_file(int a1, FILE *stream, size_t n)
{
  size_t v6; // r1
  unsigned int v7; // r1
  size_t v8; // r7
  _BYTE *v9; // r5
  void *v10; // r0
  size_t result; // r0

  if ( n != -1 )
  {
    v6 = *(_DWORD *)(a1 + 8);
    if ( v6 < n + 2 )
    {
      v7 = v6 + 128;
      if ( (unsigned int)(float)((float)*(int *)(a1 + 8) + (float)*(int *)(a1 + 8)) > v7 )
        v7 = (unsigned int)(float)((float)*(int *)(a1 + 8) + (float)*(int *)(a1 + 8));
      if ( v7 <= n + 2 )
        v7 = n + 2;
      v8 = (-v7 & 7) + v7;
      v9 = malloc(v8);
      v10 = *(void **)(a1 + 4);
      if ( v10 != (void *)(a1 + 16) )
        free(v10);
      *(_DWORD *)(a1 + 4) = v9;
      *(_DWORD *)(a1 + 8) = v8;
      *(_DWORD *)(a1 + 12) = 0;
      *v9 = 0;
    }
  }
  result = fread(*(void **)(a1 + 4), 1u, n, stream);
  *(_BYTE *)(*(_DWORD *)(a1 + 4) + result) = 0;
  *(_DWORD *)(a1 + 12) = result;
  return result;
}
