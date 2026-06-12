/*
 * func-name: sub_3CAF4
 * func-address: 0x3caf4
 * export-type: decompile
 * callers: 0xa3880
 * callees: 0x30698, 0x31860, 0x31e18, 0x3ca6c, 0xa87e0, 0xa8b18
 */

int __fastcall sub_3CAF4(int a1, int *a2)
{
  int v4; // r4
  int v5; // r10
  int v6; // r0
  _DWORD *v7; // r3

  v4 = sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], 416, "../src/fmod_systemi.cpp", 10186, 0, 0);
  sub_30698(v4);
  if ( !v4 )
    return 43;
  v5 = sub_31E18(v4, a1, 1, 2);
  if ( v5 )
  {
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v4, "../src/fmod_systemi.cpp", 10198);
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 25288);
    *(_DWORD *)(v4 + 4) = a1 + 25284;
    *(_DWORD *)(v4 + 8) = v6;
    *(_DWORD *)(a1 + 25288) = v4 + 4;
    v7 = *(_DWORD **)(v4 + 8);
    if ( a2 )
      *a2 = v4;
    *v7 = v4 + 4;
    sub_31860(a1 + 22796, 0);
    sub_31860(a1 + 24864, 0);
    sub_3CA6C(a1, 1);
  }
  return v5;
}
