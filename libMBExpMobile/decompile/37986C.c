/*
 * func-name: sub_37986C
 * func-address: 0x37986c
 * export-type: decompile
 * callers: none
 * callees: 0x352ef4, 0x3785b8
 */

int *__fastcall sub_37986C(int *a1)
{
  int v1; // r3
  _DWORD *v3; // r0
  _DWORD *v4; // r3
  unsigned int v5; // r2
  char v7; // [sp+4h] [bp-Ch] BYREF

  v1 = *a1;
  a1[1] = 0;
  sub_352EF4((int *)((char *)a1 + *(_DWORD *)(v1 - 12)), *(int *)((char *)a1 + *(_DWORD *)(v1 - 12) + 20) & 0xFFFFFFFD);
  sub_3785B8(&v7, a1, 1);
  if ( !v7 )
    return a1;
  v3 = (int *)((char *)a1 + *(_DWORD *)(*a1 - 12));
  v4 = (_DWORD *)v3[30];
  if ( v4 )
  {
    v5 = v4[2];
    if ( v4[1] < v5 )
    {
      v4[2] = v5 - 1;
      return a1;
    }
    if ( (*(int (__fastcall **)(_DWORD, int))(*v4 + 44))(v3[30], -1) != -1 )
      return a1;
    v3 = (int *)((char *)a1 + *(_DWORD *)(*a1 - 12));
  }
  sub_352EF4(v3, v3[5] | 1);
  return a1;
}
