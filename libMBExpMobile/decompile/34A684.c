/*
 * func-name: sub_34A684
 * func-address: 0x34a684
 * export-type: decompile
 * callers: 0x34a8b8
 * callees: none
 */

int __fastcall sub_34A684(_BYTE *a1)
{
  int v1; // r3
  int v2; // r1
  _BYTE *v3; // r2
  int v4; // r0

  v1 = (unsigned __int8)*a1;
  v2 = 0;
  if ( *a1 )
  {
    v3 = a1;
    v4 = 1;
    do
    {
      while ( v1 != 32 )
      {
        v4 &= -(v1 != 63);
        ++v2;
LABEL_4:
        v1 = (unsigned __int8)*++v3;
        if ( !*v3 )
          return v2;
      }
      if ( !v4 )
      {
        ++v2;
        goto LABEL_4;
      }
      v1 = (unsigned __int8)*++v3;
      v2 += 3;
    }
    while ( *v3 );
  }
  return v2;
}
