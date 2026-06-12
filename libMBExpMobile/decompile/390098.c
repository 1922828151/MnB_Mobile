/*
 * func-name: sub_390098
 * func-address: 0x390098
 * export-type: decompile
 * callers: none
 * callees: 0x353950
 */

int __fastcall sub_390098(_DWORD *a1, _DWORD *a2)
{
  int v2; // r3
  int v5; // r2
  _DWORD *v6; // r0

  v2 = a2[2];
  *a1 = v2;
  *(_DWORD *)((char *)a1 + *(_DWORD *)(v2 - 12)) = a2[3];
  a1[1] = 0;
  sub_353950((int)a1 + *(_DWORD *)(v2 - 12), 0);
  v5 = a2[4];
  a1[2] = v5;
  v6 = (_DWORD *)((char *)a1 + *(_DWORD *)(v5 - 12) + 8);
  *v6 = a2[5];
  sub_353950((int)v6, 0);
  *a1 = a2[1];
  return sub_390104(a1 + 3);
}
