/*
 * func-name: sub_30844
 * func-address: 0x30844
 * export-type: decompile
 * callers: 0x23cd4, 0x27b20, 0x3c4a0, 0xa1a3c
 * callees: none
 */

int __fastcall sub_30844(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // s15
  _DWORD *v6; // r5
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int result; // r0

  v6 = a3;
  if ( a2 )
    a3 = a1 + 98;
  if ( a2 )
  {
    v8 = *a3;
    v9 = a3[1];
    v10 = a3[2];
    *a2 = v8;
    a2[1] = v9;
    a2[2] = v10;
  }
  if ( v6 )
    v4 = a1[101];
  result = 0;
  if ( v6 )
    *v6 = v4;
  if ( a4 )
    *a4 = a1[102];
  return result;
}
