/*
 * func-name: sub_37EB44
 * func-address: 0x37eb44
 * export-type: decompile
 * callers: 0x37ee48, 0x37eebc
 * callees: 0x352ef4, 0x37e25c, 0x37e8c4, 0x3913d4
 */

int *__fastcall sub_37EB44(int *a1, char a2)
{
  int v4; // r0
  _BYTE *v5; // r2
  char *v6; // r5
  int v7; // r0
  _BYTE v9[4]; // [sp+0h] [bp-18h] BYREF
  _DWORD *v10; // [sp+4h] [bp-14h]

  sub_37E8C4((int)v9, a1);
  if ( v9[0] )
  {
    v4 = *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120);
    v5 = *(_BYTE **)(v4 + 20);
    if ( (unsigned int)v5 >= *(_DWORD *)(v4 + 24) )
    {
      if ( sub_37E25C(v4) == -1 )
        sub_352EF4((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 1);
    }
    else
    {
      *v5 = a2;
      ++*(_DWORD *)(v4 + 20);
    }
  }
  v6 = (char *)v10 + *(_DWORD *)(*v10 - 12);
  if ( (*((_DWORD *)v6 + 3) & 0x2000) == 0 )
    return a1;
  if ( std::uncaught_exception() )
    return a1;
  v7 = *((_DWORD *)v6 + 30);
  if ( !v7 || (*(int (__fastcall **)(int))(*(_DWORD *)v7 + 24))(v7) != -1 )
    return a1;
  sub_352EF4(
    (_DWORD *)((char *)v10 + *(_DWORD *)(*v10 - 12)),
    *(_DWORD *)((char *)v10 + *(_DWORD *)(*v10 - 12) + 20) | 1);
  return a1;
}
