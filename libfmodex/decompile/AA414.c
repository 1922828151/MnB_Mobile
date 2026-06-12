/*
 * func-name: sub_AA414
 * func-address: 0xaa414
 * export-type: decompile
 * callers: 0x49ba4, 0x50024, 0xa0444, 0xaa468
 * callees: none
 */

int __fastcall sub_AA414(_BYTE *a1, _BYTE *a2, int a3)
{
  char v3; // r3
  char v4; // r12
  char v5; // t1
  char v6; // t1

  if ( a3 <= 0 )
    return 0;
  v3 = *a1 - *a2;
  if ( !v3 )
  {
    while ( --a3 )
    {
      v5 = *++a1;
      v4 = v5;
      v6 = *++a2;
      v3 = v4 - v6;
      if ( v4 != v6 )
        return v3;
    }
    return 0;
  }
  return v3;
}
