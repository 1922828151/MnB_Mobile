/*
 * func-name: sub_2AAE4
 * func-address: 0x2aae4
 * export-type: decompile
 * callers: 0x96754
 * callees: 0x122fc, 0x2a9d4, 0xa87e0
 */

int __fastcall sub_2AAE4(_DWORD *a1, unsigned int a2)
{
  signed int v2; // r4
  int v5; // r7
  unsigned int v6; // r1
  unsigned int v7; // r5
  signed int v8; // r0
  int v9; // r12
  _DWORD *v10; // r3
  int v11; // r1
  _DWORD *v12; // r7
  int v13; // r2

  v2 = a1[3];
  if ( v2 && sub_2A9D4((int)a1, a2) )
  {
    v5 = a1[4];
    v6 = a1[2];
    v7 = *(_DWORD *)(v5 + 8 * v2 - 4);
    v8 = (a2 - *(_DWORD *)(v5 + 4)) / v6;
    v9 = *(_DWORD *)(v5 + 8 * v8);
    v10 = (_DWORD *)(v5 + 8 * v8);
    v11 = v8 + v9;
    if ( v8 >= v8 + v9 )
      return 0;
    if ( v2 >= v8 && v7 >= v10[1] )
    {
      v12 = (_DWORD *)(v5 + 8 * (v8 + 1));
      while ( 1 )
      {
        ++v8;
        *v10 = 0;
        v10 = v12;
        if ( v8 == v11 )
          break;
        if ( v2 >= v8 )
        {
          v13 = *v12;
          v12 += 2;
          if ( v9 == v13 && v7 >= *(v12 - 1) )
            continue;
        }
        return 33;
      }
      return 0;
    }
    return 33;
  }
  else
  {
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], a2, "../src/fmod_historybuffer_pool.cpp", 235);
    return 0;
  }
}
