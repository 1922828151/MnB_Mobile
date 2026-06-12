/*
 * func-name: sub_97558
 * func-address: 0x97558
 * export-type: decompile
 * callers: 0x3b60c, 0x975fc
 * callees: 0x96904, 0x969b4, 0x971c8, 0xa87e0
 */

int __fastcall sub_97558(_DWORD *a1, int a2, int a3)
{
  int result; // r0
  void (__fastcall *v7)(_DWORD *); // r3

  if ( !sub_971C8(a1, a3) || (result = sub_969B4((int)a1, 0, 0, a3)) == 0 )
  {
    result = sub_96904(a1);
    if ( !result )
    {
      v7 = (void (__fastcall *)(_DWORD *))a1[38];
      if ( v7 )
      {
        a1[7] = a1;
        v7(a1 + 7);
      }
      if ( a2 )
        sub_A87E0(_data_start[1], a1, "../src/fmod_dspi.cpp", 2234);
      return 0;
    }
  }
  return result;
}
