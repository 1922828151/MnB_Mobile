/*
 * func-name: sub_38358
 * func-address: 0x38358
 * export-type: decompile
 * callers: none
 * callees: 0x12938
 */

int __fastcall sub_38358(_DWORD *a1, int a2)
{
  _DWORD *v2; // r4
  void *v5; // r0
  void (__fastcall *v6)(_DWORD *); // r3

  v2 = (_DWORD *)a1[16];
  if ( v2 )
  {
    v5 = (void *)v2[59];
    v2[63] = 0;
    if ( v5 )
      memset(v5, 0, v2[62]);
    v6 = (void (__fastcall *)(_DWORD *))v2[39];
    if ( v6 )
      v6(v2 + 7);
  }
  return sub_382E0(a1, a1[38], a2);
}
