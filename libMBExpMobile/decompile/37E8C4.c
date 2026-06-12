/*
 * func-name: sub_37E8C4
 * func-address: 0x37e8c4
 * export-type: decompile
 * callers: 0x37eb44, 0x37efe8
 * callees: 0x352ef4, 0x37e3fc
 */

int __fastcall sub_37E8C4(int a1, int *a2)
{
  int v2; // r2
  _DWORD *v5; // r3
  _DWORD *v6; // r0
  int v7; // r1
  int result; // r0

  v2 = *a2;
  *(_DWORD *)(a1 + 4) = a2;
  *(_BYTE *)a1 = 0;
  v5 = (int *)((char *)a2 + *(_DWORD *)(v2 - 12));
  v6 = (_DWORD *)v5[28];
  if ( v6 )
  {
    v7 = v5[5];
    if ( v7 )
      goto LABEL_6;
    sub_37E3FC(v6);
    v2 = *a2;
  }
  v5 = (int *)((char *)a2 + *(_DWORD *)(v2 - 12));
  v7 = v5[5];
  if ( !v7 )
  {
    result = a1;
    *(_BYTE *)a1 = 1;
    return result;
  }
LABEL_6:
  sub_352EF4(v5, v7 | 4);
  return a1;
}
