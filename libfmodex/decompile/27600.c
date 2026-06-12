/*
 * func-name: sub_27600
 * func-address: 0x27600
 * export-type: decompile
 * callers: 0x57514, 0x5d888, 0x601d4, 0x6efa4, 0xaaed8, 0xac1f4
 * callees: 0xa8de8
 */

int __fastcall sub_27600(_DWORD *a1, int a2, int a3, int a4)
{
  int result; // r0
  int v9; // r0

  if ( a4 < 0 )
    return 37;
  if ( a4 )
  {
    v9 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 4 * a4, "../src/fmod_channelpool.cpp", 64, 0);
    a1[5] = v9;
    if ( !v9 )
      return 43;
  }
  result = 0;
  a1[4] = a3;
  a1[1] = a4;
  a1[3] = a2;
  return result;
}
