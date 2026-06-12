/*
 * func-name: sub_A68C4
 * func-address: 0xa68c4
 * export-type: decompile
 * callers: none
 * callees: 0xa87e0, 0xae1f8
 */

int __fastcall sub_A68C4(int a1)
{
  int v2; // r0
  int result; // r0
  int v4; // r1

  v2 = *(_DWORD *)(a1 + 452);
  if ( v2 == -1 || (result = sub_AE1F8(v2), *(_DWORD *)(a1 + 452) = -1, !result) )
  {
    v4 = *(_DWORD *)(a1 + 476);
    if ( v4 )
    {
      sub_A87E0(_data_start[1], v4, "../src/fmod_file_net.cpp", 842);
      result = 0;
      *(_DWORD *)(a1 + 476) = 0;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
