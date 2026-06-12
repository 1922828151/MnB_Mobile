/*
 * func-name: _ZN9rglString13get_front_strERS_RKj
 * func-address: 0x20fc88
 * export-type: decompile
 * callers: 0xc4468, 0x1ff148
 * callees: 0x51058, 0x51b44, 0x51dfc
 */

int __fastcall rglString::get_front_str(rglString *this, rglString *a2, size_t *a3)
{
  int v5; // r11
  size_t v7; // r7
  size_t v8; // r10
  unsigned int v9; // r1
  unsigned int v10; // r1
  size_t v11; // r7
  char *v12; // r0
  char *v13; // r5
  void *v14; // r6
  int result; // r0

  v5 = *((_DWORD *)this + 3);
  v7 = *a3;
  v8 = *a3 + v5;
  if ( v8 )
  {
    v9 = *((_DWORD *)this + 2);
    if ( v9 < v8 + 1 )
    {
      v10 = v9 + 128;
      if ( (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2)) > v10 )
        v10 = (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2));
      if ( v10 <= v8 + 1 )
        v10 = v8 + 1;
      v11 = 8 - (v10 & 7) + v10;
      v12 = (char *)malloc(v11);
      v13 = (char *)*((_DWORD *)this + 1);
      v14 = v12;
      qmemcpy(v12, v13, v5 + 1);
      if ( v13 != (char *)this + 16 )
      {
        free(v13);
        v5 = *((_DWORD *)this + 3);
      }
      *((_DWORD *)this + 1) = v14;
      *((_DWORD *)this + 2) = v11;
      v7 = *a3;
    }
  }
  qmemcpy((void *)(*((_DWORD *)this + 1) + v5), (const void *)(*((_DWORD *)a2 + 1) + *(_DWORD *)a2), v7);
  *(_DWORD *)a2 += v7;
  *((_DWORD *)this + 3) = v8;
  result = *((_DWORD *)this + 1);
  *(_BYTE *)(result + v8) = 0;
  return result;
}
