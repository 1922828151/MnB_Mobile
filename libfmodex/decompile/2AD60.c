/*
 * func-name: sub_2AD60
 * func-address: 0x2ad60
 * export-type: decompile
 * callers: 0x43a6c
 * callees: 0x2aa5c, 0xa8b18
 */

int __fastcall sub_2AD60(_DWORD *a1, int a2, int a3)
{
  int v3; // r1
  int v6; // r5
  int v7; // r0
  int v8; // r0
  int v9; // r7
  int v10; // r2
  int v11; // r3
  int v12; // r2
  int v13; // r12
  int v14; // r1

  v3 = a2 * a3;
  a1[2] = 0x10000;
  a1[3] = v3;
  if ( !v3 )
    return 0;
  v6 = 0;
  v7 = sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], v3 << 16, "../src/fmod_historybuffer_pool.cpp", 64, 0, 0);
  a1[5] = v7;
  if ( v7 )
  {
    v8 = sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], 8 * a1[3], "../src/fmod_historybuffer_pool.cpp", 72, 0, 0);
    a1[4] = v8;
    if ( v8 )
    {
      if ( (int)a1[3] > 0 )
      {
        v9 = a1[5];
        v10 = v8;
        v11 = 0;
        while ( 1 )
        {
          *(_DWORD *)(v10 + v6) = 0;
          v12 = v8 + v6;
          v6 += 8;
          v13 = a1[3];
          v14 = v9 + a1[2] * v11++;
          *(_DWORD *)(v12 + 4) = v14;
          if ( v13 <= v11 )
            break;
          v10 = a1[4];
        }
      }
      return 0;
    }
  }
  sub_2AA5C((int)a1);
  return 43;
}
