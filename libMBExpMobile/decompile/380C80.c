/*
 * func-name: sub_380C80
 * func-address: 0x380c80
 * export-type: decompile
 * callers: 0x380f00, 0x38135c
 * callees: 0x353604, 0x3807b8
 */

int __fastcall sub_380C80(int a1, int *a2)
{
  int v3; // r3
  _DWORD *v5; // r3
  _DWORD *v6; // r0
  int v7; // r1
  int result; // r0

  v3 = *a2;
  *(_DWORD *)(a1 + 4) = a2;
  *(_BYTE *)a1 = 0;
  v5 = (int *)((char *)a2 + *(_DWORD *)(v3 - 12));
  v6 = (_DWORD *)v5[28];
  if ( v6 )
  {
    v7 = v5[5];
    if ( v7 )
      goto LABEL_6;
    sub_3807B8(v6);
    v5 = (int *)((char *)a2 + *(_DWORD *)(*a2 - 12));
  }
  v7 = v5[5];
  if ( !v7 )
  {
    result = a1;
    *(_BYTE *)a1 = 1;
    return result;
  }
LABEL_6:
  sub_353604(v5, v7 | 4);
  return a1;
}
