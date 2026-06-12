/*
 * func-name: sub_4E1CC
 * func-address: 0x4e1cc
 * export-type: decompile
 * callers: 0x4f0ac
 * callees: none
 */

int __fastcall sub_4E1CC(int a1, int a2, int a3, int *a4, int *a5)
{
  int v5; // r12
  int v6; // r1
  bool v7; // zf
  int v8; // r2
  int result; // r0

  v5 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 344) + 4 * a2) + 48);
  v6 = *(_DWORD *)(*(_DWORD *)(a1 + 368) + 4 * a2) + 8;
  v7 = (v5 & 0x4000) == 0;
  if ( (v5 & 0x4000) != 0 )
  {
    v8 = *(_DWORD *)(v6 + 4 * a3);
    v6 = 0;
  }
  else
  {
    v8 = 65 * a3;
  }
  if ( (v5 & 0x4000) != 0 )
  {
    *a4 = v6;
    *a5 = v8;
  }
  else
  {
    v5 = *(_DWORD *)(v6 + 4 * v8);
    v8 = v6 + 4 * v8 + 4;
  }
  if ( v7 )
    *a5 = v5;
  result = 0;
  if ( v7 )
    *a4 = v8;
  return result;
}
