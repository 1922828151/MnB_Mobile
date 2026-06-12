/*
 * func-name: sub_388650
 * func-address: 0x388650
 * export-type: decompile
 * callers: 0x388714
 * callees: 0x3873d0, 0x387f28
 */

_DWORD *__fastcall sub_388650(_DWORD *a1, _DWORD *a2)
{
  _BYTE *v2; // r3
  unsigned int *v3; // r2
  int *v5; // r0
  _BYTE *v6; // r5
  _BYTE *v8; // r0
  unsigned int *v9; // r2
  unsigned int v10; // r0
  char v11; // [sp+4h] [bp-14h] BYREF

  v2 = (_BYTE *)*a2;
  v3 = (unsigned int *)(*a1 - 12);
  v5 = (int *)(*a2 - 12);
  if ( v3 != (unsigned int *)v5 )
  {
    if ( *((int *)v2 - 1) < 0 )
    {
      v8 = sub_387F28((int)v5, (int)&v11, 0);
      v3 = (unsigned int *)(*a1 - 12);
      v6 = v8;
    }
    else
    {
      if ( v5 != &dword_2788890 )
      {
        v9 = (unsigned int *)(v2 - 4);
        __dmb(0xFu);
        do
          v10 = __ldrex(v9);
        while ( __strex(v10 + 1, v9) );
        __dmb(0xFu);
        v3 = (unsigned int *)(*a1 - 12);
      }
      v6 = v2;
    }
    if ( v3 != (unsigned int *)&dword_2788890 )
      sub_3873D0(v3);
    *a1 = v6;
  }
  return a1;
}
