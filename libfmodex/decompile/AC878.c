/*
 * func-name: sub_AC878
 * func-address: 0xac878
 * export-type: decompile
 * callers: 0xac920
 * callees: 0x12470
 */

int __fastcall sub_AC878(int a1, unsigned int a2, int a3, _DWORD *a4, _DWORD *a5, _DWORD *a6, _DWORD *a7)
{
  unsigned int v8; // r6
  int v10; // r1
  int v11; // r3
  int v12; // r0
  int result; // r0
  int v14; // r1

  v8 = *(_DWORD *)(a1 + 908);
  v10 = a2 % v8;
  v11 = a3 + v10;
  v12 = *(_DWORD *)(a1 + 904);
  if ( v8 < a3 + v10 )
  {
    *a6 = v8 - v10;
    *a4 = v12 + v10;
    v14 = *(_DWORD *)(a1 + 908);
    *a5 = *(_DWORD *)(a1 + 904);
    result = 0;
    *a7 = v11 - v14;
  }
  else
  {
    *a6 = a3;
    *a7 = 0;
    *a4 = v12 + v10;
    result = 0;
    *a5 = 0;
  }
  return result;
}
