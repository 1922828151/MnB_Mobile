/*
 * func-name: sub_7DB08
 * func-address: 0x7db08
 * export-type: decompile
 * callers: 0x7db7c
 * callees: none
 */

int __fastcall sub_7DB08(int result)
{
  int v1; // r3
  int *v2; // r2
  _DWORD *v3; // r4
  int v4; // r6
  int v5; // r5
  int v6; // r1
  int v7; // r2

  v1 = *(_DWORD *)(result + 168);
  v2 = *(int **)(result + 24);
  v3 = (_DWORD *)result;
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
      result = (*(int (__fastcall **)(_DWORD *, int, _DWORD))(*v3 + 52))(v3, v6, *(_DWORD *)(v7 + 8));
    }
    while ( !result && v3[42] > v5 );
  }
  return result;
}
