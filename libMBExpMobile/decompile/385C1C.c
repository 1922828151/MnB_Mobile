/*
 * func-name: sub_385C1C
 * func-address: 0x385c1c
 * export-type: decompile
 * callers: 0x385e8c, 0x39f9c4
 * callees: 0x385580
 */

_DWORD *__fastcall sub_385C1C(_DWORD *a1, int *a2)
{
  int v2; // r3
  void *v4; // r0
  unsigned int *v6; // r2
  unsigned int v7; // r0
  char v8; // [sp+4h] [bp-Ch] BYREF

  v2 = *a2;
  v4 = (void *)(*a2 - 12);
  if ( *(int *)(*a2 - 4) < 0 )
  {
    *a1 = sub_385580((int)v4, (int)&v8, 0);
    return a1;
  }
  else
  {
    if ( v4 != &unk_2788880 )
    {
      v6 = (unsigned int *)(v2 - 4);
      __dmb(0xFu);
      do
        v7 = __ldrex(v6);
      while ( __strex(v7 + 1, v6) );
      __dmb(0xFu);
    }
    *a1 = v2;
    return a1;
  }
}
