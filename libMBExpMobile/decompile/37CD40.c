/*
 * func-name: sub_37CD40
 * func-address: 0x37cd40
 * export-type: decompile
 * callers: none
 * callees: 0x353604, 0x3782f4, 0x37b364
 */

int *__fastcall sub_37CD40(int *a1, int *a2)
{
  int v5; // r3
  int *v6; // r2
  int v7; // r0
  char v8; // [sp+4h] [bp-14h] BYREF

  sub_37B364(&v8, a1, 0);
  if ( !v8 )
    return a1;
  v5 = *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124);
  v6 = *(int **)(v5 + 8);
  if ( (unsigned int)v6 >= *(_DWORD *)(v5 + 12) )
  {
    v7 = sub_3782F4(*(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124));
  }
  else
  {
    v7 = *v6;
    *(_DWORD *)(v5 + 8) = v6 + 1;
  }
  if ( v7 != -1 )
  {
    *a2 = v7;
    return a1;
  }
  sub_353604((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 6);
  return a1;
}
