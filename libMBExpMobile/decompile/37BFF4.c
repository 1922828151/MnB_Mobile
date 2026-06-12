/*
 * func-name: sub_37BFF4
 * func-address: 0x37bff4
 * export-type: decompile
 * callers: 0x3a0e64
 * callees: 0x353604, 0x3782f4, 0x37b364
 */

int *__fastcall sub_37BFF4(int *a1)
{
  int *result; // r0
  int v3; // r3
  int *v4; // r2
  int v5; // r0
  char v6; // [sp+4h] [bp-Ch] BYREF

  a1[1] = 0;
  sub_37B364(&v6, a1, 1);
  if ( !v6 )
    return a1;
  v3 = *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124);
  v4 = *(int **)(v3 + 8);
  if ( (unsigned int)v4 >= *(_DWORD *)(v3 + 12) )
  {
    v5 = sub_3782F4(*(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124));
  }
  else
  {
    v5 = *v4;
    *(_DWORD *)(v3 + 8) = v4 + 1;
  }
  if ( v5 == -1 )
  {
    sub_353604((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 2);
    return a1;
  }
  else
  {
    result = a1;
    a1[1] = 1;
  }
  return result;
}
