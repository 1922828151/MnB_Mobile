/*
 * func-name: sub_2A854
 * func-address: 0x2a854
 * export-type: decompile
 * callers: 0x1b130, 0x20f2c, 0x478b8
 * callees: 0x7f780, 0xa8b18
 */

int __fastcall sub_2A854(int a1, int *a2)
{
  int v3; // r5
  int result; // r0

  v3 = dword_104610;
  if ( !dword_104610 )
  {
    v3 = sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], 163840, "../src/fmod_globals.cpp", 107, 0x200000, 0);
    sub_7F780();
    dword_104610 = v3;
    if ( !v3 )
      return 43;
  }
  result = 0;
  *a2 = v3;
  return result;
}
