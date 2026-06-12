/*
 * func-name: sub_379278
 * func-address: 0x379278
 * export-type: decompile
 * callers: 0x3a0c44
 * callees: 0x352ef4, 0x3782cc, 0x3785b8
 */

int *__fastcall sub_379278(int *a1)
{
  int *result; // r0
  int v3; // r0
  unsigned int v4; // r3
  char v5; // [sp+4h] [bp-Ch] BYREF

  a1[1] = 0;
  sub_3785B8(&v5, a1, 1);
  if ( !v5 )
    return a1;
  v3 = *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120);
  v4 = *(_DWORD *)(v3 + 8);
  if ( v4 >= *(_DWORD *)(v3 + 12) )
  {
    if ( sub_3782CC(v3) == -1 )
    {
      sub_352EF4((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 2);
      return a1;
    }
  }
  else
  {
    *(_DWORD *)(v3 + 8) = v4 + 1;
  }
  result = a1;
  a1[1] = 1;
  return result;
}
