/*
 * func-name: sub_378A40
 * func-address: 0x378a40
 * export-type: decompile
 * callers: none
 * callees: 0x352ef4, 0x3785b8, 0x39efdc
 */

int *__fastcall sub_378A40(int *a1, int a2)
{
  int v4; // r0
  int v5; // r1
  _BYTE v7[3]; // [sp+4h] [bp-14h] BYREF
  char v8; // [sp+7h] [bp-11h] BYREF

  sub_3785B8(v7, a1, 0);
  if ( v7[0] )
  {
    if ( a2 )
    {
      if ( sub_39EFDC(*(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120), a2, &v8) )
        v4 = 0;
      else
        v4 = 4;
      if ( v8 )
      {
        v4 |= 2u;
      }
      else if ( !v4 )
      {
        return a1;
      }
      v5 = v4;
      goto LABEL_9;
    }
  }
  else if ( a2 )
  {
    return a1;
  }
  v5 = 4;
LABEL_9:
  sub_352EF4((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), v5 | *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20));
  return a1;
}
