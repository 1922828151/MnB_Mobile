/*
 * func-name: sub_388A08
 * func-address: 0x388a08
 * export-type: decompile
 * callers: 0x388a68
 * callees: 0x388944, 0x3893e4
 */

void **__fastcall sub_388A08(void **a1, int *a2, unsigned int a3, unsigned int a4)
{
  int v4; // r12
  unsigned int v6; // lr
  unsigned int v7; // lr
  unsigned int v8; // r1
  char v10; // [sp+4h] [bp-Ch] BYREF

  v4 = *a2;
  v6 = *(_DWORD *)(*a2 - 12);
  if ( a3 > v6 )
    sub_3893E4("basic_string::basic_string");
  v7 = v6 - a3;
  if ( v7 > a4 )
    v8 = a3 + a4;
  else
    v8 = a3 + v7;
  *a1 = sub_388944((_BYTE *)(v4 + a3), (_BYTE *)(v4 + v8), (int)&v10);
  return a1;
}
