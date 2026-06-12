/*
 * func-name: sub_390A80
 * func-address: 0x390a80
 * export-type: decompile
 * callers: 0x389914
 * callees: 0x3873cc, 0x388f90, 0x3a0818
 */

_DWORD *__fastcall sub_390A80(_DWORD *a1, int a2)
{
  char *v4; // r0
  _DWORD *result; // r0
  unsigned int *v6; // r3
  int v7; // r2
  _BYTE v8[4]; // [sp+4h] [bp-1Ch] BYREF
  void *v9[5]; // [sp+Ch] [bp-14h] BYREF

  sub_388F90(v9, "regex_error", (int)v8);
  sub_3A0818(a1, v9);
  v4 = (char *)v9[0] - 12;
  if ( (char *)v9[0] - 12 != (char *)&dword_2788890 )
  {
    v6 = (unsigned int *)((char *)v9[0] - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v4);
  }
  result = a1;
  a1[2] = a2;
  *a1 = off_3D6738;
  return result;
}
