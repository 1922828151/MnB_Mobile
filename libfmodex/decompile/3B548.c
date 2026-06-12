/*
 * func-name: sub_3B548
 * func-address: 0x3b548
 * export-type: decompile
 * callers: 0xa3294
 * callees: 0x278b0
 */

int __fastcall sub_3B548(int a1, int *a2, _DWORD *a3, float *a4, float *a5)
{
  bool v5; // zf
  int result; // r0
  float v8; // [sp+8h] [bp-18h] BYREF
  float v9[5]; // [sp+Ch] [bp-14h] BYREF

  v5 = a2 == 0;
  if ( a2 )
    v5 = a3 == 0;
  if ( v5 )
    return 37;
  v8 = 0.0;
  v9[0] = 0.0;
  result = sub_278B0(a1 + 24448, a2, a3, v9, &v8);
  if ( !result )
  {
    if ( a4 )
      *a4 = v9[0];
    if ( a5 )
      *a5 = v8;
  }
  return result;
}
