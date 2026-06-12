/*
 * func-name: sub_37B7F4
 * func-address: 0x37b7f4
 * export-type: decompile
 * callers: none
 * callees: 0x353604, 0x37b364, 0x39f138
 */

int *__fastcall sub_37B7F4(int *a1, int a2)
{
  int v4; // r0
  int v5; // r1
  _BYTE v7[3]; // [sp+4h] [bp-14h] BYREF
  char v8; // [sp+7h] [bp-11h] BYREF

  sub_37B364(v7, a1, 0);
  if ( v7[0] )
  {
    if ( a2 )
    {
      if ( sub_39F138(*(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124), a2, &v8) )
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
  sub_353604((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), v5 | *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20));
  return a1;
}
