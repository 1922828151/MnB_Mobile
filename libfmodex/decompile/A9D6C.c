/*
 * func-name: sub_A9D6C
 * func-address: 0xa9d6c
 * export-type: decompile
 * callers: 0x3c07c
 * callees: 0xaa1c4
 */

int __fastcall sub_A9D6C(_BYTE *a1, int a2)
{
  bool v2; // zf

  v2 = a2 == 0;
  if ( a2 )
    v2 = a1 == 0;
  if ( !v2 )
  {
    if ( dword_133D88 )
    {
      sub_AA1C4(a1, dword_133D88, a2);
      a1[a2 - 1] = 0;
    }
    else
    {
      *a1 = 0;
    }
  }
  return 0;
}
