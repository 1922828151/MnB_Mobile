/*
 * func-name: sub_3885C8
 * func-address: 0x3885c8
 * export-type: decompile
 * callers: 0x1d70d8, 0x1dc0fc, 0x1e5750, 0x388838, 0x39f9ac, 0x3a0310, 0x3a0738, 0x3a0818
 * callees: 0x387f28
 */

_DWORD *__fastcall sub_3885C8(_DWORD *a1, int *a2)
{
  int v2; // r3
  int *v4; // r0
  unsigned int *v6; // r2
  unsigned int v7; // r0
  char v8; // [sp+4h] [bp-Ch] BYREF

  v2 = *a2;
  v4 = (int *)(*a2 - 12);
  if ( *(int *)(*a2 - 4) < 0 )
  {
    *a1 = sub_387F28((int)v4, (int)&v8, 0);
    return a1;
  }
  else
  {
    if ( v4 != &dword_2788890 )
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
