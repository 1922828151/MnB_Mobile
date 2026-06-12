/*
 * func-name: sub_4E6B0
 * func-address: 0x4e6b0
 * export-type: decompile
 * callers: 0x4ea48
 * callees: 0xa87e0, 0xadb74, 0xadb98
 */

int __fastcall sub_4E6B0(_DWORD *a1)
{
  _DWORD *v1; // r12
  int *v3; // r12
  int v4; // r3
  int v5; // r1
  int v6; // r1
  int v7; // r1
  int v8; // r1
  int v9; // r1
  int v10; // r1
  int v11; // r1
  int v12; // r3
  int v13; // r3
  int v14; // r0
  int v16; // r1
  int v17; // r1
  int v18; // r1
  int v19; // r1
  _DWORD *v20; // r0
  int v21; // lr
  int *v22; // lr
  int v23; // r8
  int v24; // r0

  v1 = (_DWORD *)a1[91];
  if ( v1 )
  {
    if ( v1[18] )
      a1[88] = 0;
    if ( v1[16] )
      a1[86] = 0;
    if ( v1[17] )
      a1[87] = 0;
    if ( v1[19] )
      a1[89] = 0;
    sub_ADB98(_data_start[10]);
    v3 = (int *)a1[91];
    v4 = v3[20];
    if ( v4 )
    {
      v3[20] = v4 - 1;
    }
    else
    {
      v16 = v3[18];
      if ( v16 )
      {
        sub_A87E0(_data_start[1], v16, "../src/fmod_codec_fsb.cpp", 1878);
        v3 = (int *)a1[91];
      }
      v17 = v3[16];
      if ( v17 )
      {
        sub_A87E0(_data_start[1], v17, "../src/fmod_codec_fsb.cpp", 1882);
        v3 = (int *)a1[91];
      }
      v18 = v3[17];
      if ( v18 )
      {
        sub_A87E0(_data_start[1], v18, "../src/fmod_codec_fsb.cpp", 1886);
        v3 = (int *)a1[91];
      }
      v19 = v3[19];
      if ( v19 )
      {
        sub_A87E0(_data_start[1], v19, "../src/fmod_codec_fsb.cpp", 1890);
        v3 = (int *)a1[91];
      }
      v20 = (_DWORD *)v3[1];
      v21 = *v3;
      v3[2] = 0;
      *v20 = v21;
      v22 = _data_start;
      v23 = *v3;
      *v3 = (int)v3;
      *(_DWORD *)(v23 + 4) = v20;
      v24 = v22[1];
      v3[1] = (int)v3;
      sub_A87E0(v24, v3, "../src/fmod_codec_fsb.cpp", 1894);
      a1[91] = 0;
    }
    sub_ADB74(_data_start[10]);
  }
  v5 = a1[88];
  if ( v5 )
  {
    sub_A87E0(_data_start[1], v5, "../src/fmod_codec_fsb.cpp", 1908);
    a1[88] = 0;
  }
  v6 = a1[86];
  if ( v6 )
  {
    sub_A87E0(_data_start[1], v6, "../src/fmod_codec_fsb.cpp", 1913);
    a1[86] = 0;
  }
  v7 = a1[87];
  if ( v7 )
  {
    sub_A87E0(_data_start[1], v7, "../src/fmod_codec_fsb.cpp", 1918);
    a1[87] = 0;
  }
  v8 = a1[89];
  if ( v8 )
  {
    sub_A87E0(_data_start[1], v8, "../src/fmod_codec_fsb.cpp", 1923);
    a1[89] = 0;
  }
  v9 = a1[92];
  if ( v9 )
  {
    sub_A87E0(_data_start[1], v9, "../src/fmod_codec_fsb.cpp", 1928);
    a1[92] = 0;
  }
  v10 = a1[60];
  if ( v10 )
  {
    sub_A87E0(_data_start[1], v10, "../src/fmod_codec_fsb.cpp", 1933);
    a1[59] = 0;
    a1[60] = 0;
  }
  v11 = a1[57];
  a1[62] = 0;
  if ( v11 )
  {
    sub_A87E0(_data_start[1], v11, "../src/fmod_codec_fsb.cpp", 1940);
    a1[57] = 0;
  }
  v12 = a1[70];
  a1[58] = 0;
  if ( v12 )
  {
    *(_DWORD *)(v12 + 272) = 0;
    *(_DWORD *)(v12 + 228) = 0;
    (**(void (__fastcall ***)(int))v12)(v12);
  }
  v13 = a1[72];
  if ( v13 )
  {
    v14 = a1[72];
    *(_DWORD *)(v13 + 272) = 0;
    *(_DWORD *)(v13 + 228) = 0;
    (**(void (__fastcall ***)(int))v13)(v14);
  }
  return 0;
}
