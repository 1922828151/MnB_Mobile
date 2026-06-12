/*
 * func-name: sub_3552A4
 * func-address: 0x3552a4
 * export-type: decompile
 * callers: 0x355314, 0x38b4c8, 0x38e270
 * callees: 0x51760, 0x519e8
 */

FILE *__fastcall sub_3552A4(int a1)
{
  FILE *result; // r0

  result = *(FILE **)a1;
  if ( result )
  {
    if ( *(_BYTE *)(a1 + 4) )
    {
      *(_DWORD *)_errno() = 0;
      do
      {
        if ( !fclose(*(FILE **)a1) )
        {
          *(_DWORD *)a1 = 0;
          return (FILE *)a1;
        }
      }
      while ( *(_DWORD *)_errno() == 4 );
      result = 0;
      *(_DWORD *)a1 = 0;
    }
    else
    {
      *(_DWORD *)a1 = *(unsigned __int8 *)(a1 + 4);
      return (FILE *)a1;
    }
  }
  return result;
}
