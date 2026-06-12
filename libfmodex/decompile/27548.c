/*
 * func-name: sub_27548
 * func-address: 0x27548
 * export-type: decompile
 * callers: 0x53860, 0x5ae7c, 0x5e7e0, 0x6d35c, 0x74014, 0xaae70, 0xac18c
 * callees: 0xa87e0
 */

int __fastcall sub_27548(int a1)
{
  int v1; // r1
  int v3; // r2
  int i; // r6
  int v5; // r3

  v1 = *(_DWORD *)(a1 + 20);
  if ( v1 )
  {
    v3 = *(_DWORD *)(a1 + 4);
    if ( v3 > 0 )
    {
      for ( i = 0; i < v3; ++i )
      {
        v5 = *(_DWORD *)(v1 + 4 * i);
        if ( v5 )
        {
          (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 32))(v5);
          v3 = *(_DWORD *)(a1 + 4);
          v1 = *(_DWORD *)(a1 + 20);
        }
      }
    }
    sub_A87E0(_data_start[1], v1, "../src/fmod_channelpool.cpp", 108);
  }
  sub_A87E0(_data_start[1], a1, "../src/fmod_channelpool.cpp", 111);
  return 0;
}
