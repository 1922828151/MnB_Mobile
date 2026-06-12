/*
 * func-name: sub_1B36C
 * func-address: 0x1b36c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_1B36C(int a1, _DWORD *a2)
{
  int result; // r0
  _DWORD *v4; // r3
  unsigned __int8 *v5; // r1
  int v6; // r4
  unsigned int v7; // r12
  bool v8; // cc
  int v9; // r3

  if ( !a2 )
    return 37;
  v4 = *(_DWORD **)(a1 + 776);
  if ( !v4 )
    return sub_18BD4(a1, a2);
  v5 = (unsigned __int8 *)v4[96];
  v6 = v5[47];
  v7 = v5[44] | (v5[45] << 8) | (v5[46] << 16) | (v6 << 24);
  v8 = v7 > v4[231];
  result = 0;
  if ( v7 <= v4[231] )
  {
    v9 = v4[95];
  }
  else
  {
    v6 = v5[41];
    v9 = v5[40];
    v7 = v5[42];
  }
  if ( v8 )
    v9 |= (v6 << 8) | (v7 << 16) | (v5[43] << 24);
  *a2 = v9;
  return result;
}
