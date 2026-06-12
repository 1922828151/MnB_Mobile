/*
 * func-name: sub_353828
 * func-address: 0x353828
 * export-type: decompile
 * callers: 0x353950, 0x3539f8
 * callees: 0x35848c, 0x3590d0, 0x359148, 0x35a248, 0x35a430, 0x35a4ac
 */

int __fastcall sub_353828(_DWORD *a1, int a2)
{
  int result; // r0

  if ( sub_35A248(a2) )
    a1[32] = sub_35848C(a2);
  else
    a1[32] = 0;
  if ( sub_35A430(a2) )
    a1[33] = sub_3590D0(a2);
  else
    a1[33] = 0;
  result = sub_35A4AC(a2);
  if ( result )
  {
    result = sub_359148(a2);
    a1[34] = result;
  }
  else
  {
    a1[34] = 0;
  }
  return result;
}
