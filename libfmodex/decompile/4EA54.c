/*
 * func-name: sub_4EA54
 * func-address: 0x4ea54
 * export-type: decompile
 * callers: 0x4eadc
 * callees: 0x12938
 */

int __fastcall sub_4EA54(int a1)
{
  _DWORD *v1; // r4
  void *v3; // r0
  void (__fastcall *v4)(_DWORD *); // r3
  _DWORD *v5; // r4
  void *v6; // r0
  void (__fastcall *v7)(_DWORD *); // r3

  v1 = *(_DWORD **)(a1 + 280);
  if ( v1 )
  {
    v3 = (void *)v1[59];
    v1[63] = 0;
    if ( v3 )
      memset(v3, 0, v1[62]);
    v4 = (void (__fastcall *)(_DWORD *))v1[39];
    if ( v4 )
      v4(v1 + 7);
  }
  v5 = *(_DWORD **)(a1 + 288);
  if ( v5 )
  {
    v6 = (void *)v5[59];
    v5[63] = 0;
    if ( v6 )
      memset(v6, 0, v5[62]);
    v7 = (void (__fastcall *)(_DWORD *))v5[39];
    if ( v7 )
      v7(v5 + 7);
  }
  return 0;
}
