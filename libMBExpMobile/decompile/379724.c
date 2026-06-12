/*
 * func-name: sub_379724
 * func-address: 0x379724
 * export-type: decompile
 * callers: none
 * callees: 0x352ef4, 0x3785b8
 */

int *__fastcall sub_379724(int *a1, int a2)
{
  int v2; // r3
  _DWORD *v5; // r0
  unsigned int v6; // r3
  _DWORD *v7; // r0
  char v9; // [sp+4h] [bp-14h] BYREF

  v2 = *a1;
  a1[1] = 0;
  sub_352EF4((int *)((char *)a1 + *(_DWORD *)(v2 - 12)), *(int *)((char *)a1 + *(_DWORD *)(v2 - 12) + 20) & 0xFFFFFFFD);
  sub_3785B8(&v9, a1, 1);
  if ( v9 )
  {
    v5 = *(_DWORD **)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120);
    if ( v5 )
    {
      v6 = v5[2];
      if ( v5[1] < v6 && *(unsigned __int8 *)(v6 - 1) == a2 )
      {
        v5[2] = v6 - 1;
        return a1;
      }
      if ( (*(int (__fastcall **)(_DWORD *, int))(*v5 + 44))(v5, a2) != -1 )
        return a1;
      v7 = (int *)((char *)a1 + *(_DWORD *)(*a1 - 12));
    }
    else
    {
      v7 = (int *)((char *)a1 + *(_DWORD *)(*a1 - 12));
    }
    sub_352EF4(v7, v7[5] | 1);
  }
  return a1;
}
