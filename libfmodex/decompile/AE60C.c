/*
 * func-name: sub_AE60C
 * func-address: 0xae60c
 * export-type: decompile
 * callers: 0x3dd74, 0x3e714
 * callees: 0xad9d8, 0xada18
 */

int __fastcall sub_AE60C(_DWORD *a1)
{
  int result; // r0
  void *v3; // r0
  void *v4; // [sp+4h] [bp-14h] BYREF

  if ( !a1 )
    return 37;
  v4 = 0;
  if ( sub_ADA18("libOpenSLES.so", &v4) )
  {
    result = 0;
    *a1 = 21;
  }
  else
  {
    v3 = v4;
    *a1 = 22;
    sub_AD9D8(v3);
    return 0;
  }
  return result;
}
