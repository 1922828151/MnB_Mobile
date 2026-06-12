/*
 * func-name: sub_A04DC
 * func-address: 0xa04dc
 * export-type: decompile
 * callers: 0xaae70, 0xac18c
 * callees: 0xa87e0, 0xadbbc
 */

int __fastcall sub_A04DC(_DWORD *a1)
{
  void (__fastcall *v1)(_DWORD *); // r3

  v1 = (void (__fastcall *)(_DWORD *))a1[50];
  if ( v1 )
  {
    a1[8] = sub_A18C8;
    v1(a1 + 7);
  }
  sub_ADBBC(a1[19], 0);
  sub_A87E0(_data_start[1], a1, "../src/fmod_output.cpp", 97);
  return 0;
}
