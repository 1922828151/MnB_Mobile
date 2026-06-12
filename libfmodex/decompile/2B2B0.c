/*
 * func-name: sub_2B2B0
 * func-address: 0x2b2b0
 * export-type: decompile
 * callers: 0x44910, 0x9eedc
 * callees: 0x2b088, 0x2b1c0, 0xaa2bc
 */

int __fastcall sub_2B2B0(_DWORD *a1, int *a2)
{
  int v2; // r4
  int *v5; // r3
  int v6; // r6
  int v7; // r2
  bool v8; // zf
  int v9; // r2
  _DWORD *v10; // r10
  int v12; // r3

  v2 = *a2;
  while ( (int *)v2 != a2 )
  {
    v5 = *(int **)(v2 + 4);
    v6 = *(_DWORD *)v2;
    v7 = *(unsigned __int8 *)(v2 + 37);
    *(_DWORD *)(v2 + 8) = 0;
    *v5 = v6;
    v8 = v7 == 0;
    v9 = *(_DWORD *)v2;
    *(_DWORD *)v2 = v2;
    *(_DWORD *)(v9 + 4) = v5;
    *(_DWORD *)(v2 + 4) = v2;
    if ( v8 || (v10 = (_DWORD *)*a1, (_DWORD *)*a1 == a1) )
    {
LABEL_10:
      v12 = a1[1];
      *(_DWORD *)v2 = a1;
      *(_DWORD *)(v2 + 4) = v12;
      a1[1] = v2;
      **(_DWORD **)(v2 + 4) = v2;
      v2 = v6;
    }
    else
    {
      while ( sub_AA2BC(v10[5], *(_DWORD *)(v2 + 20)) )
      {
        v10 = (_DWORD *)*v10;
        if ( v10 == a1 )
          goto LABEL_10;
      }
      sub_2B1C0((int)v10, *(const void **)(v2 + 24), *(_DWORD *)(v2 + 32));
      sub_2B088(v2);
      v2 = v6;
    }
  }
  return 0;
}
