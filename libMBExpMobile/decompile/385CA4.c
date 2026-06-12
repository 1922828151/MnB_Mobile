/*
 * func-name: sub_385CA4
 * func-address: 0x385ca4
 * export-type: decompile
 * callers: 0x385d68
 * callees: 0x384a08, 0x385580
 */

_DWORD *__fastcall sub_385CA4(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v2; // r3
  unsigned int *v3; // r2
  unsigned int *v5; // r0
  _DWORD *v6; // r5
  _DWORD *v8; // r0
  unsigned int *v9; // r2
  unsigned int v10; // r0
  char v11; // [sp+4h] [bp-14h] BYREF

  v2 = (_DWORD *)*a2;
  v3 = (unsigned int *)(*a1 - 12);
  v5 = (unsigned int *)(*a2 - 12);
  if ( v3 != v5 )
  {
    if ( (int)*(v2 - 1) < 0 )
    {
      v8 = sub_385580((int)v5, (int)&v11, 0);
      v3 = (unsigned int *)(*a1 - 12);
      v6 = v8;
    }
    else
    {
      if ( v5 != (unsigned int *)&unk_2788880 )
      {
        v9 = v2 - 1;
        __dmb(0xFu);
        do
          v10 = __ldrex(v9);
        while ( __strex(v10 + 1, v9) );
        __dmb(0xFu);
        v3 = (unsigned int *)(*a1 - 12);
      }
      v6 = v2;
    }
    if ( v3 != (unsigned int *)&unk_2788880 )
      sub_384A08(v3);
    *a1 = v6;
  }
  return a1;
}
