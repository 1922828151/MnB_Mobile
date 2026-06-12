/*
 * func-name: sub_379FB4
 * func-address: 0x379fb4
 * export-type: decompile
 * callers: 0x37a0cc, 0x37a0d0
 * callees: 0x352ef4, 0x3782cc, 0x3785b8
 */

int *__fastcall sub_379FB4(int *a1, _BYTE *a2)
{
  int v5; // r3
  _BYTE *v6; // r2
  int v7; // r0
  char v8; // [sp+4h] [bp-14h] BYREF

  sub_3785B8(&v8, a1, 0);
  if ( !v8 )
    return a1;
  v5 = *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120);
  v6 = *(_BYTE **)(v5 + 8);
  if ( (unsigned int)v6 >= *(_DWORD *)(v5 + 12) )
  {
    v7 = sub_3782CC(*(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120));
    if ( v7 == -1 )
    {
      sub_352EF4((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 6);
      return a1;
    }
  }
  else
  {
    LOBYTE(v7) = *v6;
    *(_DWORD *)(v5 + 8) = v6 + 1;
  }
  *a2 = v7;
  return a1;
}
