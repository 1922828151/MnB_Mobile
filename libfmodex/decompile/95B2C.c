/*
 * func-name: sub_95B2C
 * func-address: 0x95b2c
 * export-type: decompile
 * callers: none
 * callees: 0xaa1c4
 */

int __fastcall sub_95B2C(_DWORD *a1, int a2, float *a3, int a4, int a5)
{
  int (__fastcall *v5)(_DWORD *, int, float *, _BYTE *); // r12
  int v8; // r7
  int v10; // r2
  _BYTE v11[32]; // [sp+4h] [bp-3Ch] BYREF
  float v12[7]; // [sp+24h] [bp-1Ch] BYREF

  v5 = (int (__fastcall *)(_DWORD *, int, float *, _BYTE *))a1[45];
  if ( !v5 )
    return 80;
  if ( a2 < 0 || a2 >= a1[42] )
    return 37;
  a1[7] = a1;
  v8 = v5(a1 + 7, a2, v12, v11);
  if ( !v8 )
  {
    if ( a3 )
      *a3 = v12[0];
    if ( a4 )
    {
      v10 = a5;
      if ( a5 >= 16 )
        v10 = 16;
      sub_AA1C4(a4, v11, v10);
    }
  }
  return v8;
}
