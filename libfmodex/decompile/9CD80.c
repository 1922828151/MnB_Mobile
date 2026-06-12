/*
 * func-name: sub_9CD80
 * func-address: 0x9cd80
 * export-type: decompile
 * callers: 0x929e4
 * callees: 0x9cc04, 0x9cc94, 0x9cd18, 0xa87e0
 */

int __fastcall sub_9CD80(_DWORD *a1)
{
  if ( *a1 )
  {
    sub_A87E0(_data_start[1], *a1, "../lib/sfx/foreverb/aSfxDsp.cpp", 115);
    *a1 = 0;
    a1[1] = 0;
  }
  sub_9CD18((int)a1);
  sub_9CC04((int)a1);
  sub_9CC94((int)a1);
  return sub_9CC4C((int)a1);
}
