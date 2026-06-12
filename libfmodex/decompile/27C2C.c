/*
 * func-name: sub_27C2C
 * func-address: 0x27c2c
 * export-type: decompile
 * callers: 0x27ca8
 * callees: 0xa87e0, 0xaa8ec, 0xadbbc
 */

int __fastcall sub_27C2C(int a1)
{
  int v1; // r5
  int result; // r0

  v1 = *(_DWORD *)(a1 + 316);
  *(_BYTE *)(a1 + 296) = 0;
  if ( !v1 )
    return v1;
  v1 = sub_AA8EC(a1);
  if ( v1 )
    return v1;
  sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], *(_DWORD *)(a1 + 300), "../src/fmod_geometry_mgr.cpp", 170);
  *(_DWORD *)(a1 + 300) = 0;
  result = sub_ADBBC(*(_DWORD *)(a1 + 316), 0);
  *(_DWORD *)(a1 + 316) = 0;
  return result;
}
