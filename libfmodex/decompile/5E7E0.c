/*
 * func-name: sub_5E7E0
 * func-address: 0x5e7e0
 * export-type: decompile
 * callers: 0x5ea7c
 * callees: 0x27548, 0x2be24, 0xa87e0
 */

int __fastcall sub_5E7E0(_DWORD *a1)
{
  int v2; // r0
  int v3; // r3
  int v4; // r2
  int v5; // r5
  _DWORD *v6; // r4
  int v7; // r1
  int v8; // r1
  int v9; // r0
  int v10; // lr
  int i; // r4
  int v12; // r5
  int v13; // r1
  int v14; // r1
  int v15; // r12
  int v16; // r4
  int *v17; // r5
  int v18; // t1
  int v19; // r1
  int v20; // r1
  int v21; // r1

  sub_2BE24((int)a1);
  v2 = a1[268];
  if ( v2 )
  {
    sub_27548(v2);
    a1[268] = 0;
  }
  v3 = a1[135];
  if ( v3 )
  {
    (*(void (__fastcall **)(_DWORD, int))(*(_DWORD *)v3 + 32))(a1[135], 1);
    a1[135] = 0;
  }
  v4 = a1[361];
  if ( v4 > 0 )
  {
    v5 = 0;
    v6 = a1 + 556;
    do
    {
      ++v5;
      if ( *v6 )
      {
        (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*v6 + 20))(*v6);
        v4 = a1[361];
        *v6 = 0;
      }
      v6 += 13;
    }
    while ( v4 > v5 );
  }
  v7 = a1[267];
  if ( v7 )
  {
    sub_A87E0(_data_start[1], v7, "../src/fmod_codec_mod.cpp", 1990);
    a1[267] = 0;
  }
  v8 = a1[269];
  if ( v8 )
  {
    sub_A87E0(_data_start[1], v8, "../src/fmod_codec_mod.cpp", 1996);
    a1[269] = 0;
  }
  v9 = a1[134];
  if ( v9 )
  {
    v10 = a1[359];
    if ( v10 > 0 )
    {
      for ( i = 0; i < v10; ++i )
      {
        v12 = 8 * i;
        v13 = v9 + 8 * i;
        v14 = *(_DWORD *)(v13 + 4);
        if ( v14 )
        {
          sub_A87E0(_data_start[1], v14, "../src/fmod_codec_mod.cpp", 2006);
          v9 = a1[134];
          v10 = a1[359];
          *(_DWORD *)(v9 + v12 + 4) = 0;
        }
      }
    }
    sub_A87E0(_data_start[1], v9, "../src/fmod_codec_mod.cpp", 2011);
    a1[134] = 0;
  }
  v15 = a1[201];
  if ( v15 > 0 )
  {
    v16 = 0;
    v17 = a1 + 202;
    do
    {
      v18 = *v17++;
      ++v16;
      v19 = v18;
      if ( v18 )
      {
        sub_A87E0(_data_start[1], v19, "../src/fmod_codec_mod.cpp", 2019);
        v15 = a1[201];
        *(v17 - 1) = 0;
      }
    }
    while ( v15 > v16 );
  }
  v20 = a1[136];
  if ( v20 )
  {
    sub_A87E0(_data_start[1], v20, "../src/fmod_codec_mod.cpp", 2026);
    a1[136] = 0;
  }
  v21 = a1[16];
  if ( v21 )
  {
    sub_A87E0(_data_start[1], v21, "../src/fmod_codec_mod.cpp", 2032);
    a1[16] = 0;
  }
  return 0;
}
