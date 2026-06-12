/*
 * func-name: sub_380F00
 * func-address: 0x380f00
 * export-type: decompile
 * callers: 0x381204, 0x38124c
 * callees: 0x353604, 0x37e270, 0x380c80, 0x3913d4
 */

int *__fastcall sub_380F00(int *a1, int a2)
{
  int v4; // r0
  int *v5; // r2
  char *v6; // r5
  int v7; // r0
  _BYTE v9[4]; // [sp+0h] [bp-18h] BYREF
  _DWORD *v10; // [sp+4h] [bp-14h]

  sub_380C80((int)v9, a1);
  if ( v9[0] )
  {
    v4 = *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124);
    v5 = *(int **)(v4 + 20);
    if ( (unsigned int)v5 >= *(_DWORD *)(v4 + 24) )
    {
      a2 = sub_37E270(v4);
    }
    else
    {
      *v5 = a2;
      *(_DWORD *)(v4 + 20) = v5 + 1;
    }
    if ( a2 == -1 )
      sub_353604((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 1);
  }
  v6 = (char *)v10 + *(_DWORD *)(*v10 - 12);
  if ( (*((_DWORD *)v6 + 3) & 0x2000) == 0 )
    return a1;
  if ( std::uncaught_exception() )
    return a1;
  v7 = *((_DWORD *)v6 + 31);
  if ( !v7 || (*(int (__fastcall **)(int))(*(_DWORD *)v7 + 24))(v7) != -1 )
    return a1;
  sub_353604(
    (_DWORD *)((char *)v10 + *(_DWORD *)(*v10 - 12)),
    *(_DWORD *)((char *)v10 + *(_DWORD *)(*v10 - 12) + 20) | 1);
  return a1;
}
