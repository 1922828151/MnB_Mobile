/*
 * func-name: sub_27A9C
 * func-address: 0x27a9c
 * export-type: decompile
 * callers: 0x29600
 * callees: 0x2c19c, 0xa8b18
 */

int __fastcall sub_27A9C(_DWORD *a1)
{
  int v1; // r5
  int v4; // r0

  v1 = a1[86];
  ++a1[87];
  if ( v1 )
    return 0;
  v4 = sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], 24, "../src/fmod_geometry_mgr.cpp", 412, 0, 0);
  a1[86] = v4;
  if ( !v4 )
    return 43;
  sub_2C19C(v4, a1[89]);
  return 0;
}
