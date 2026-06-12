/*
 * func-name: sub_3531B0
 * func-address: 0x3531b0
 * export-type: decompile
 * callers: 0x3532d8, 0x353380
 * callees: 0x36869c, 0x3693fc, 0x369474, 0x36a5b8, 0x36a7a0, 0x36a81c
 */

int __fastcall sub_3531B0(_DWORD *a1, int a2)
{
  int result; // r0

  if ( sub_36A5B8(a2) )
    a1[31] = sub_36869C(a2);
  else
    a1[31] = 0;
  if ( sub_36A7A0(a2) )
    a1[32] = sub_3693FC(a2);
  else
    a1[32] = 0;
  result = sub_36A81C(a2);
  if ( result )
  {
    result = sub_369474(a2);
    a1[33] = result;
  }
  else
  {
    a1[33] = 0;
  }
  return result;
}
