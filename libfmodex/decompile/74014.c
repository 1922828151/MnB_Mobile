/*
 * func-name: sub_74014
 * func-address: 0x74014
 * export-type: decompile
 * callers: 0x7433c
 * callees: 0x27548, 0x2be24, 0xa87e0
 */

int __fastcall sub_74014(_DWORD *a1)
{
  int v2; // r0
  int v3; // r3
  int v4; // r3
  int v5; // r12
  int i; // r4
  int *v7; // r2
  int v8; // r5
  int v9; // r2
  _DWORD *v10; // r2
  int v11; // r1
  int v12; // r1
  int v13; // r1
  int v14; // r0
  int v15; // lr
  int j; // r4
  int v17; // r5
  int v18; // r1
  int v19; // r1
  int v20; // r12
  int v21; // r4
  int *v22; // r5
  int v23; // t1
  int v24; // r1
  int v25; // r1
  int v26; // r1

  sub_2BE24((int)a1);
  v2 = a1[557];
  if ( v2 )
  {
    sub_27548(v2);
    a1[557] = 0;
  }
  v3 = a1[135];
  a1[268] = 0;
  if ( v3 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v3 + 32))(v3, 1);
    a1[135] = 0;
  }
  v4 = a1[556];
  if ( v4 )
  {
    v5 = a1[361];
    if ( v5 > 0 )
    {
      for ( i = 0; i < v5; ++i )
      {
        v7 = *(int **)(v4 + 4 * i);
        v8 = 4 * i;
        if ( v7 )
        {
          v9 = *v7;
          if ( v9 )
          {
            (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 20))(v9);
            v4 = a1[556];
            v5 = a1[361];
            v10 = *(_DWORD **)(v4 + v8);
            *(_DWORD *)(v4 + v8) = 0;
            *v10 = 0;
          }
        }
      }
    }
    sub_A87E0(_data_start[1], v4, "../src/fmod_codec_xm.cpp", 3614);
    a1[556] = 0;
  }
  v11 = a1[362];
  if ( v11 )
  {
    sub_A87E0(_data_start[1], v11, "../src/fmod_codec_xm.cpp", 3620);
    a1[362] = 0;
  }
  v12 = a1[267];
  if ( v12 )
  {
    sub_A87E0(_data_start[1], v12, "../src/fmod_codec_xm.cpp", 3626);
    a1[267] = 0;
  }
  v13 = a1[269];
  if ( v13 )
  {
    sub_A87E0(_data_start[1], v13, "../src/fmod_codec_xm.cpp", 3632);
    a1[269] = 0;
  }
  v14 = a1[134];
  if ( v14 )
  {
    v15 = a1[359];
    if ( v15 > 0 )
    {
      for ( j = 0; j < v15; ++j )
      {
        v17 = 8 * j;
        v18 = v14 + 8 * j;
        v19 = *(_DWORD *)(v18 + 4);
        if ( v19 )
        {
          sub_A87E0(_data_start[1], v19, "../src/fmod_codec_xm.cpp", 3642);
          v14 = a1[134];
          v15 = a1[359];
          *(_DWORD *)(v14 + v17 + 4) = 0;
        }
      }
    }
    sub_A87E0(_data_start[1], v14, "../src/fmod_codec_xm.cpp", 3647);
    a1[134] = 0;
  }
  v20 = a1[201];
  if ( v20 > 0 )
  {
    v21 = 0;
    v22 = a1 + 202;
    do
    {
      v23 = *v22++;
      ++v21;
      v24 = v23;
      if ( v23 )
      {
        sub_A87E0(_data_start[1], v24, "../src/fmod_codec_xm.cpp", 3655);
        v20 = a1[201];
        *(v22 - 1) = 0;
      }
    }
    while ( v20 > v21 );
  }
  v25 = a1[136];
  if ( v25 )
  {
    sub_A87E0(_data_start[1], v25, "../src/fmod_codec_xm.cpp", 3662);
    a1[136] = 0;
  }
  v26 = a1[16];
  if ( v26 )
  {
    sub_A87E0(_data_start[1], v26, "../src/fmod_codec_xm.cpp", 3668);
    a1[16] = 0;
  }
  return 0;
}
