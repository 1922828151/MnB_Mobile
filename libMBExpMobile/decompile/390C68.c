/*
 * func-name: sub_390C68
 * func-address: 0x390c68
 * export-type: decompile
 * callers: 0x390cb0
 * callees: 0x3a0bcc
 */

_DWORD *__fastcall sub_390C68(_DWORD *a1)
{
  void (__fastcall ***v2)(_DWORD); // r0
  _DWORD *result; // r0

  *a1 = off_3D6790;
  sub_3A0BCC(a1 + 3);
  v2 = (void (__fastcall ***)(_DWORD))a1[1];
  if ( v2 )
    (**v2)(v2);
  result = a1;
  a1[1] = 0;
  return result;
}
