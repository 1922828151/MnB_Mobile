/*
 * func-name: sub_37C4B0
 * func-address: 0x37c4b0
 * export-type: decompile
 * callers: none
 * callees: 0x353604, 0x37b364
 */

int *__fastcall sub_37C4B0(int *a1, int a2)
{
  int v2; // r3
  _DWORD *v5; // r0
  _DWORD *v6; // r3
  unsigned int v7; // r2
  char v9; // [sp+4h] [bp-14h] BYREF

  v2 = *a1;
  a1[1] = 0;
  sub_353604((int *)((char *)a1 + *(_DWORD *)(v2 - 12)), *(int *)((char *)a1 + *(_DWORD *)(v2 - 12) + 20) & 0xFFFFFFFD);
  sub_37B364(&v9, a1, 1);
  if ( !v9 )
    return a1;
  v5 = (int *)((char *)a1 + *(_DWORD *)(*a1 - 12));
  v6 = (_DWORD *)v5[31];
  if ( v6 )
  {
    v7 = v6[2];
    if ( v6[1] < v7 && a2 == *(_DWORD *)(v7 - 4) )
      v6[2] = v7 - 4;
    else
      a2 = (*(int (__fastcall **)(_DWORD, int))(*v6 + 44))(v5[31], a2);
    if ( a2 != -1 )
      return a1;
    v5 = (int *)((char *)a1 + *(_DWORD *)(*a1 - 12));
  }
  sub_353604(v5, v5[5] | 1);
  return a1;
}
