/*
 * func-name: sub_799EC
 * func-address: 0x799ec
 * export-type: decompile
 * callers: 0x79a70
 * callees: none
 */

int __fastcall sub_799EC(_DWORD *a1)
{
  int v1; // r3
  int v3; // r6
  int v4; // r5
  int v5; // r1
  int v6; // r2
  int result; // r0

  v1 = a1[42];
  _data_start = (int *)a1[6];
  if ( v1 > 0 )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      v5 = v4;
      v6 = a1[43] + v3;
      ++v4;
      v3 += 48;
      (*(void (__fastcall **)(_DWORD *, int, _DWORD))(*a1 + 52))(a1, v5, *(_DWORD *)(v6 + 8));
    }
    while ( a1[42] > v4 );
  }
  result = 0;
  a1[84] = 0;
  a1[83] = 1065353216;
  return result;
}
