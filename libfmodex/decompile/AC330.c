/*
 * func-name: sub_AC330
 * func-address: 0xac330
 * export-type: decompile
 * callers: 0x43a6c
 * callees: 0x12938, 0xa05fc
 */

_DWORD *__fastcall sub_AC330(_DWORD *a1)
{
  _DWORD *result; // r0

  sub_A05FC((int)a1);
  *a1 = &off_F3358;
  memset(a1 + 43, 0, 0xA4u);
  a1[44] = &stru_10100;
  a1[63] = sub_AC050;
  a1[59] = -2;
  a1[43] = "FMOD Software Output";
  result = a1;
  a1[10] = 0;
  a1[60] = 344;
  a1[85] = 0;
  return result;
}
