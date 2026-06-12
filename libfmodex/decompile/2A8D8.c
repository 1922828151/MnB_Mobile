/*
 * func-name: sub_2A8D8
 * func-address: 0x2a8d8
 * export-type: decompile
 * callers: none
 * callees: 0x11ffc, 0x277fc, 0xa8970
 */

_DWORD *__fastcall sub_2A8D8(_DWORD *a1)
{
  *a1 = off_F2680;
  sub_277FC(a1 + 6112);
  a1[5812] = off_F3300;
  sub_A8970(a1 + 5573, "", 0);
  operator delete(a1);
  return a1;
}
