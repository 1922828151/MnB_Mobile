/*
 * func-name: sub_2A76C
 * func-address: 0x2a76c
 * export-type: decompile
 * callers: 0x40b4c
 * callees: 0x179b8, 0x2f684, 0xa87e0, 0xadbbc
 */

int __fastcall sub_2A76C(int a1)
{
  int v2; // r4
  int v3; // r4
  int v4; // r0
  int v5; // r0

  v2 = --dword_FE0B4;
  if ( dword_FE0B4 < 0 )
    return 33;
  if ( dword_FE0B4 )
    return 0;
  if ( dword_104610 )
  {
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], dword_104610, "../src/fmod_globals.cpp", 163);
    dword_104610 = v2;
  }
  v3 = sub_179B8();
  if ( !v3 )
  {
    v4 = *(_DWORD *)(a1 + 40);
    if ( v4 )
    {
      sub_ADBBC(v4, 0);
      *(_DWORD *)(a1 + 40) = 0;
    }
    v5 = dword_1051B4;
    if ( dword_1051B4 )
    {
      v5 = sub_ADBBC(dword_1051B4, 0);
      dword_1051B4 = 0;
    }
    if ( !*(_DWORD *)(a1 + 68) )
      return sub_A5E4C(v5);
    v5 = sub_2F684(v5);
    v3 = v5;
    if ( !v5 )
      return sub_A5E4C(v5);
  }
  return v3;
}
