/*
 * func-name: sub_388064
 * func-address: 0x388064
 * export-type: decompile
 * callers: 0x36ae2c, 0x36b42c, 0x388110, 0x388718, 0x3887b0, 0x388838
 * callees: 0x51244, 0x387fac
 */

int *__fastcall sub_388064(int *a1, _BYTE **a2)
{
  _BYTE *v3; // r1
  size_t v5; // r5
  int v6; // r3
  int v7; // r12
  size_t v8; // r7
  int v9; // r3

  v3 = *a2;
  v5 = *((_DWORD *)v3 - 3);
  if ( v5 )
  {
    v6 = *a1;
    v7 = *(_DWORD *)(*a1 - 12);
    v8 = v7 + v5;
    if ( v7 + v5 > *(_DWORD *)(*a1 - 8) || *(int *)(v6 - 4) > 0 )
    {
      sub_387FAC(a1, v7 + v5);
      v6 = *a1;
      v3 = *a2;
      v7 = *(_DWORD *)(*a1 - 12);
    }
    if ( v5 == 1 )
      *(_BYTE *)(v6 + v7) = *v3;
    else
      memcpy((void *)(v6 + v7), v3, v5);
    v9 = *a1;
    if ( (int *)(*a1 - 12) != &dword_2788890 )
    {
      *(_DWORD *)(v9 - 12) = v8;
      *(_DWORD *)(v9 - 4) = 0;
      *(_BYTE *)(v9 + v8) = 0;
    }
  }
  return a1;
}
