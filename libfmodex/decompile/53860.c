/*
 * func-name: sub_53860
 * func-address: 0x53860
 * export-type: decompile
 * callers: 0x53c98
 * callees: 0x27548, 0x2be24, 0xa87e0
 */

int __fastcall sub_53860(_DWORD *a1)
{
  int v2; // r0
  int v3; // r3
  int v4; // r3
  int v5; // r3
  int v6; // r4
  int v7; // r2
  int v8; // r3
  int v9; // r12
  int i; // r4
  int *v11; // r2
  int v12; // r5
  int v13; // r2
  _DWORD *v14; // r2
  int v15; // r1
  int v16; // r1
  int v17; // r1
  int v18; // r0
  int v19; // lr
  int j; // r4
  int v21; // r5
  int v22; // r1
  int v23; // r1
  int *v24; // r5
  int k; // r4
  int v26; // r3
  int v27; // t1
  int v28; // r12
  int v29; // r4
  int *v30; // r5
  int v31; // t1
  int v32; // r1
  int v33; // r1
  int v34; // r1

  sub_2BE24((int)a1);
  v2 = a1[268];
  if ( v2 )
  {
    sub_27548(v2);
    a1[268] = 0;
  }
  v3 = a1[4004];
  if ( v3 )
  {
    (*(void (__fastcall **)(_DWORD, int))(*(_DWORD *)v3 + 32))(a1[4004], 1);
    a1[4004] = 0;
  }
  v4 = a1[135];
  if ( v4 )
  {
    (*(void (__fastcall **)(_DWORD, int))(*(_DWORD *)v4 + 32))(a1[135], 1);
    a1[135] = 0;
  }
  v5 = a1[270];
  if ( v5 )
  {
    if ( (int)a1[3889] > 0 )
    {
      v6 = 0;
      do
      {
        v7 = *(_DWORD *)(v5 + 4 * v6++);
        if ( v7 )
        {
          (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 32))(v7);
          v5 = a1[270];
        }
      }
      while ( a1[3889] > v6 );
    }
    sub_A87E0(_data_start[1], v5, "../src/fmod_codec_it.cpp", 6453);
    a1[270] = 0;
  }
  v8 = a1[556];
  if ( v8 )
  {
    v9 = a1[361];
    if ( v9 > 0 )
    {
      for ( i = 0; i < v9; ++i )
      {
        v11 = *(int **)(v8 + 4 * i);
        v12 = 4 * i;
        if ( v11 )
        {
          v13 = *v11;
          if ( v13 )
          {
            (*(void (__fastcall **)(int))(*(_DWORD *)v13 + 20))(v13);
            v8 = a1[556];
            v9 = a1[361];
            v14 = *(_DWORD **)(v8 + v12);
            *(_DWORD *)(v8 + v12) = 0;
            *v14 = 0;
          }
        }
      }
    }
    sub_A87E0(_data_start[1], v8, "../src/fmod_codec_it.cpp", 6469);
    a1[556] = 0;
  }
  v15 = a1[362];
  if ( v15 )
  {
    sub_A87E0(_data_start[1], v15, "../src/fmod_codec_it.cpp", 6475);
    a1[362] = 0;
  }
  v16 = a1[267];
  if ( v16 )
  {
    sub_A87E0(_data_start[1], v16, "../src/fmod_codec_it.cpp", 6481);
    a1[267] = 0;
  }
  v17 = a1[269];
  if ( v17 )
  {
    sub_A87E0(_data_start[1], v17, "../src/fmod_codec_it.cpp", 6487);
    a1[269] = 0;
  }
  v18 = a1[134];
  if ( v18 )
  {
    v19 = a1[359];
    if ( v19 > 0 )
    {
      for ( j = 0; j < v19; ++j )
      {
        v21 = 8 * j;
        v22 = v18 + 8 * j;
        v23 = *(_DWORD *)(v22 + 4);
        if ( v23 )
        {
          sub_A87E0(_data_start[1], v23, "../src/fmod_codec_it.cpp", 6497);
          v18 = a1[134];
          v19 = a1[359];
          *(_DWORD *)(v18 + v21 + 4) = 0;
        }
      }
    }
    sub_A87E0(_data_start[1], v18, "../src/fmod_codec_it.cpp", 6502);
    a1[134] = 0;
  }
  v24 = a1 + 3890;
  for ( k = 0; k != 50; ++k )
  {
    v27 = *v24++;
    v26 = v27;
    if ( v27 )
    {
      (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(v26 + 28) + 32))(*(_DWORD *)(v26 + 28));
      sub_A87E0(_data_start[1], *(v24 - 1), "../src/fmod_codec_it.cpp", 6512);
    }
  }
  v28 = a1[201];
  if ( v28 > 0 )
  {
    v29 = 0;
    v30 = a1 + 202;
    do
    {
      v31 = *v30++;
      ++v29;
      v32 = v31;
      if ( v31 )
      {
        sub_A87E0(_data_start[1], v32, "../src/fmod_codec_it.cpp", 6520);
        v28 = a1[201];
        *(v30 - 1) = 0;
      }
    }
    while ( v28 > v29 );
  }
  v33 = a1[136];
  if ( v33 )
  {
    sub_A87E0(_data_start[1], v33, "../src/fmod_codec_it.cpp", 6527);
    a1[136] = 0;
  }
  v34 = a1[16];
  if ( v34 )
  {
    sub_A87E0(_data_start[1], v34, "../src/fmod_codec_it.cpp", 6533);
    a1[16] = 0;
  }
  return 0;
}
