/*
 * func-name: sub_27A34
 * func-address: 0x27a34
 * export-type: decompile
 * callers: 0x28d0c
 * callees: 0x2c1d4, 0xa87e0
 */

int __fastcall sub_27A34(int result)
{
  int v1; // r3
  bool v2; // zf
  int v3; // r4

  v1 = *(_DWORD *)(result + 348) - 1;
  v2 = *(_DWORD *)(result + 348) == 1;
  v3 = result;
  *(_DWORD *)(result + 348) = v1;
  if ( v1 < 0 || v2 )
  {
    result = *(_DWORD *)(result + 344);
    *(_DWORD *)(v3 + 348) = 0;
    if ( result )
    {
      nullsub_1();
      result = sub_A87E0(
                 *(_DWORD *)&byte_4[(_DWORD)_data_start],
                 *(_DWORD *)(v3 + 344),
                 "../src/fmod_geometry_mgr.cpp",
                 446);
      *(_DWORD *)(v3 + 344) = 0;
    }
  }
  return result;
}
