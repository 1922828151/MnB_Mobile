/*
 * func-name: sub_4C298
 * func-address: 0x4c298
 * export-type: decompile
 * callers: 0x4c480
 * callees: 0xa87e0
 */

int __fastcall sub_4C298(_DWORD *a1)
{
  int v1; // r1
  int v3; // r0
  int v4; // r6
  int v5; // r11
  int v6; // r3
  int v7; // r1
  int v8; // r4
  unsigned int v9; // r5
  int v10; // r12
  int v11; // r3
  int v12; // r1
  int v13; // r1

  v1 = a1[8];
  if ( v1 )
  {
    sub_A87E0(_data_start[1], v1, "../src/fmod_codec_dls.cpp", 712);
    a1[8] = 0;
  }
  v3 = a1[72];
  if ( v3 )
  {
    if ( (int)a1[70] > 0 )
    {
      v4 = 0;
      v5 = 0;
      do
      {
        v6 = v3 + v4;
        v7 = *(_DWORD *)(v3 + v4 + 268);
        if ( v7 )
        {
          if ( *(_DWORD *)(v6 + 256) )
          {
            v8 = 0;
            v9 = 0;
            while ( 1 )
            {
              ++v9;
              v10 = *(_DWORD *)(v7 + v8 + 64);
              v8 += 68;
              if ( v10 )
              {
                sub_A87E0(_data_start[1], v10, "../src/fmod_codec_dls.cpp", 733);
                v3 = a1[72];
              }
              v11 = v3 + v4;
              if ( *(_DWORD *)(v3 + v4 + 256) <= v9 )
                break;
              v7 = *(_DWORD *)(v11 + 268);
            }
            v7 = *(_DWORD *)(v11 + 268);
          }
          sub_A87E0(_data_start[1], v7, "../src/fmod_codec_dls.cpp", 737);
          v3 = a1[72];
          v6 = v3 + v4;
        }
        v12 = *(_DWORD *)(v6 + 276);
        if ( v12 )
        {
          sub_A87E0(_data_start[1], v12, "../src/fmod_codec_dls.cpp", 741);
          v3 = a1[72];
        }
        ++v5;
        v4 += 280;
      }
      while ( a1[70] > v5 );
    }
    sub_A87E0(_data_start[1], v3, "../src/fmod_codec_dls.cpp", 745);
    a1[72] = 0;
  }
  v13 = a1[75];
  if ( v13 )
  {
    sub_A87E0(_data_start[1], v13, "../src/fmod_codec_dls.cpp", 751);
    a1[75] = 0;
  }
  return 0;
}
