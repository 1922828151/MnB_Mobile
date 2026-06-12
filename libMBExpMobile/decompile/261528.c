/*
 * func-name: _ZN36rglInput_binary_file_stream_no_cachersER9rglString
 * func-address: 0x261528
 * export-type: decompile
 * callers: none
 * callees: 0x50ea8, 0x20e1a0, 0x352714, 0x352e0c
 */

FILE **__fastcall rglInput_binary_file_stream_no_cache::operator>>(FILE **a1, _DWORD *a2)
{
  size_t v4; // r7
  unsigned int v5; // r0
  void *v6; // r6
  size_t v8; // [sp+4h] [bp-1Ch] BYREF

  ((void (__fastcall *)(FILE **, size_t *))(*a1)->_old_offset)(a1, &v8);
  v4 = v8;
  v5 = v8 + 1;
  if ( (int)(v8 + 1) < 0 )
    v5 = -1;
  v6 = (void *)operator new[](v5);
  fread(v6, 1u, v4, a1[77]);
  *((_BYTE *)v6 + v8) = 0;
  rglString::operator=(a2, (char *)v6);
  if ( v6 )
    operator delete(v6);
  return a1;
}
