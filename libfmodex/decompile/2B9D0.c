/*
 * func-name: sub_2B9D0
 * func-address: 0x2b9d0
 * export-type: decompile
 * callers: 0x53e90, 0x5ea88, 0x6d600, 0x74348
 * callees: none
 */

int __fastcall sub_2B9D0(int a1, int a2, _DWORD *a3)
{
  int v3; // r3
  int v4; // r0
  bool v5; // zf
  bool v6; // nf
  bool v7; // vf
  int result; // r0

  if ( a1 )
    a1 -= 28;
  v3 = a1;
  if ( a2 < 0 )
    return 37;
  v4 = *(_DWORD *)(a1 + 804);
  v7 = 0;
  v5 = a3 == 0;
  v6 = (int)a3 < 0;
  if ( a3 )
  {
    v7 = __OFSUB__(v4, a2);
    v5 = v4 == a2;
    v6 = v4 - a2 < 0;
  }
  if ( v6 ^ v7 | v5 )
    return 37;
  result = 0;
  *a3 = *(_DWORD *)(*(_DWORD *)(v3 + 4 * (a2 + 202)) + 696);
  return result;
}
