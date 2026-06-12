/*
 * func-name: sub_87598
 * func-address: 0x87598
 * export-type: decompile
 * callers: 0x8766c
 * callees: none
 */

_DWORD *__fastcall sub_87598(_DWORD *result)
{
  int v1; // r3
  int *v2; // r2
  _DWORD *v3; // r4
  int v4; // r6
  int v5; // r5
  int v6; // r1
  int v7; // r2

  v1 = result[42];
  v2 = (int *)result[6];
  result[77] = 1;
  v3 = result;
  if ( v1 <= 0 )
    result = 0;
  _data_start = v2;
  if ( v1 > 0 )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      v6 = v5;
      v7 = v3[43] + v4;
      ++v5;
      v4 += 48;
      result = (_DWORD *)(*(int (__fastcall **)(_DWORD *, int, _DWORD))(*v3 + 52))(v3, v6, *(_DWORD *)(v7 + 8));
    }
    while ( !result && v3[42] > v5 );
  }
  return result;
}
