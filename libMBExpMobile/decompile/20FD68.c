/*
 * func-name: _ZN9rglString9push_backEPKvj
 * func-address: 0x20fd68
 * export-type: decompile
 * callers: 0xc4264, 0xc42b4, 0xc4300, 0xc431c, 0xc4338, 0xc4354, 0xc4370, 0xc438c, 0xc43a8, 0xc43c4
 * callees: 0x51058, 0x51b44, 0x51dfc
 */

int __fastcall rglString::push_back(rglString *this, const void *a2, size_t a3)
{
  int v5; // r7
  size_t v7; // r10
  unsigned int v8; // r1
  unsigned int v9; // r1
  size_t v10; // r11
  char *v11; // r0
  char *v12; // r5
  void *v13; // r6
  int result; // r0

  v5 = *((_DWORD *)this + 3);
  v7 = v5 + a3;
  if ( v5 + a3 )
  {
    v8 = *((_DWORD *)this + 2);
    if ( v8 < v7 + 1 )
    {
      v9 = v8 + 128;
      if ( (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2)) > v9 )
        v9 = (unsigned int)(float)((float)*((int *)this + 2) + (float)*((int *)this + 2));
      if ( v9 <= v7 + 1 )
        v9 = v7 + 1;
      v10 = 8 - (v9 & 7) + v9;
      v11 = (char *)malloc(v10);
      v12 = (char *)*((_DWORD *)this + 1);
      v13 = v11;
      qmemcpy(v11, v12, v5 + 1);
      if ( v12 != (char *)this + 16 )
      {
        free(v12);
        v5 = *((_DWORD *)this + 3);
      }
      *((_DWORD *)this + 1) = v13;
      *((_DWORD *)this + 2) = v10;
    }
  }
  qmemcpy((void *)(*((_DWORD *)this + 1) + v5), a2, a3);
  *((_DWORD *)this + 3) = v7;
  result = *((_DWORD *)this + 1);
  *(_BYTE *)(result + v7) = 0;
  return result;
}
