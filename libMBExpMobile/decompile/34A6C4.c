/*
 * func-name: sub_34A6C4
 * func-address: 0x34a6c4
 * export-type: decompile
 * callers: 0x34a8b8
 * callees: none
 */

int __fastcall sub_34A6C4(int result, _BYTE *a2)
{
  int v2; // r3
  _BYTE *v3; // r2

  v2 = (unsigned __int8)*a2;
  v3 = (_BYTE *)result;
  if ( *a2 )
  {
    result = 1;
    do
    {
      while ( v2 != 32 )
      {
        *v3 = v2;
        result &= -(v2 != 63);
        ++v3;
LABEL_4:
        v2 = (unsigned __int8)*++a2;
        if ( !*a2 )
          goto LABEL_8;
      }
      if ( !result )
      {
        *v3++ = 43;
        goto LABEL_4;
      }
      *v3 = 37;
      v3[1] = 50;
      ++a2;
      v3[2] = 48;
      v3 += 3;
      v2 = (unsigned __int8)*a2;
    }
    while ( *a2 );
  }
LABEL_8:
  *v3 = 0;
  return result;
}
