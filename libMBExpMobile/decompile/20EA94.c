/*
 * func-name: _ZN9rglString6appendEc
 * func-address: 0x20ea94
 * export-type: decompile
 * callers: 0xb14cc, 0xb26a0, 0xc4a14, 0xc4b84, 0xc57a8, 0xc6150, 0xe6180, 0x122c38, 0x12c630, 0x134ac4, 0x136338, 0x13920c, 0x1426f0, 0x151f74, 0x1555e0, 0x19c450, 0x1d9d7c, 0x1e8604, 0x1e9028, 0x200624, 0x24272c, 0x26a6bc, 0x28a054, 0x28c008, 0x2f4634, 0x30e76c, 0x3331c8, 0x3345d8
 * callees: 0x51058, 0x51b44, 0x51dfc
 */

int __fastcall rglString::append(rglString *this, char a2)
{
  int v4; // r6
  int v5; // r0
  unsigned int v6; // r1
  unsigned int v7; // r1
  size_t v8; // r9
  char *v9; // r0
  char *v10; // r5
  void *v11; // r7
  int result; // r0

  v4 = *((_DWORD *)this + 3);
  v5 = -1;
  if ( v4 != -1 )
  {
    v6 = *((_DWORD *)this + 2);
    if ( v6 < v4 + 2 )
    {
      v7 = v6 + 128;
      if ( (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2)) > v7 )
        v7 = (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2));
      if ( v7 <= v4 + 2 )
        v7 = v4 + 2;
      v8 = 8 - (v7 & 7) + v7;
      v9 = (char *)malloc(v8);
      v10 = (char *)*((_DWORD *)this + 1);
      v11 = v9;
      qmemcpy(v9, v10, v4 + 1);
      if ( v10 != (char *)this + 16 )
      {
        free(v10);
        v4 = *((_DWORD *)this + 3);
      }
      *((_DWORD *)this + 1) = v11;
      *((_DWORD *)this + 2) = v8;
    }
    v5 = v4;
  }
  *(_BYTE *)(*((_DWORD *)this + 1) + v5) = a2;
  *(_BYTE *)(*((_DWORD *)this + 3) + *((_DWORD *)this + 1) + 1) = 0;
  result = *((_DWORD *)this + 3) + 1;
  *((_DWORD *)this + 3) = result;
  return result;
}
