/*
 * func-name: sub_3438CC
 * func-address: 0x3438cc
 * export-type: decompile
 * callers: 0x343a88
 * callees: 0x51244
 */

int __fastcall sub_3438CC(_DWORD *a1, int a2, const void *a3, size_t size)
{
  void *v8; // r6
  int result; // r0

  v8 = Curl_cmalloc(size);
  result = 27;
  if ( v8 )
  {
    memcpy(v8, a3, size);
    result = 0;
    a1[8500] = v8;
    a1[8501] = size;
    a1[8502] = a2;
    a1[46] |= 0x10u;
  }
  return result;
}
