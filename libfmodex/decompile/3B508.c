/*
 * func-name: sub_3B508
 * func-address: 0x3b508
 * export-type: decompile
 * callers: 0x43a6c, 0x44910
 * callees: 0x12938
 */

int __fastcall sub_3B508(_DWORD *a1)
{
  void *v2; // r0
  int (__fastcall *v3)(_DWORD *); // r3

  v2 = (void *)a1[59];
  a1[63] = 0;
  if ( v2 )
    memset(v2, 0, a1[62]);
  v3 = (int (__fastcall *)(_DWORD *))a1[39];
  if ( v3 )
    return v3(a1 + 7);
  else
    return 0;
}
