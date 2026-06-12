/*
 * func-name: sub_39BB6C
 * func-address: 0x39bb6c
 * export-type: decompile
 * callers: none
 * callees: 0x377eac
 */

_DWORD *__fastcall sub_39BB6C(_DWORD *a1, int a2)
{
  _DWORD *result; // r0

  a1[1] = 0;
  a1[2] = 0;
  *a1 = off_3D6270;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  sub_377EAC(a1 + 7);
  a1[8] = a2;
  a1[9] = -1;
  result = a1;
  *a1 = off_3D6A00;
  return result;
}
