/*
 * func-name: sub_27980
 * func-address: 0x27980
 * export-type: decompile
 * callers: 0x27b20
 * callees: 0xadb74, 0xadb98
 */

int *__fastcall sub_27980(_DWORD *a1)
{
  int v1; // r6
  int *v3; // r4
  _DWORD *v4; // r3
  int v5; // r2
  int v6; // r2

  v1 = a1[79];
  sub_ADB98(v1);
  v3 = (int *)a1[76];
  if ( a1 + 76 == v3 && a1 + 76 == (_DWORD *)a1[77] )
  {
    v3 = 0;
  }
  else
  {
    v4 = (_DWORD *)v3[1];
    v5 = *v3;
    v3[2] = 0;
    *v4 = v5;
    v6 = *v3;
    *v3 = (int)v3;
    *(_DWORD *)(v6 + 4) = v4;
    v3[1] = (int)v3;
  }
  sub_ADB74(v1);
  return v3;
}
