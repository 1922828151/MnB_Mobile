/*
 * func-name: _ZN5Party11sort_heroesEv
 * func-address: 0x1c1b40
 * export-type: decompile
 * callers: 0x1555e0, 0x1c96b4, 0x33009c
 * callees: none
 */

int __fastcall Party::sort_heroes(int this)
{
  int v1; // r2
  int i; // r10
  int v3; // r7
  int v4; // r5
  int v5; // r4
  int v6; // r6
  __int64 *v7; // r1
  __int64 v8; // d16
  __int64 v9; // d17
  __int64 *v10; // r1
  int v11; // r3
  int v12; // r2
  __int64 *v13; // r1
  __int64 *v14; // r6
  __int64 v15; // d16
  __int64 v16; // d17
  __int64 v17; // d18
  __int64 v18; // d19
  _QWORD *v19; // r6
  _QWORD *v20; // r1
  int v21; // r3
  int v22; // r5
  int v23; // r6
  __int64 *v24; // r1
  __int64 v25; // d16
  __int64 v26; // d17
  __int64 *v27; // r1
  int v28; // r7
  __int64 v29; // d18
  __int64 v30; // d19
  int v31; // r1
  _QWORD *v32; // r6
  __int64 v33; // d17
  __int64 v34; // d18
  __int64 v35; // d19
  _QWORD *v36; // r1
  __int64 v37; // [sp+0h] [bp-40h]
  __int64 v38; // [sp+8h] [bp-38h]
  __int64 v39; // [sp+8h] [bp-38h]
  __int64 v40; // [sp+10h] [bp-30h]
  __int64 v41; // [sp+10h] [bp-30h]
  __int64 j; // [sp+18h] [bp-28h]
  __int64 k; // [sp+18h] [bp-28h]

  v1 = *(_DWORD *)(this + 580);
  i = 0;
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      if ( (*(_BYTE *)(*(_DWORD *)(this + 568) + 8 + 32 * i) & 1) != 0 )
        break;
    }
    if ( i >= 1 )
    {
      v3 = 0;
      v4 = -32;
      v5 = 0;
      do
      {
        v6 = *(_DWORD *)(this + 568);
        v7 = (__int64 *)(v6 + 32 * v3);
        if ( (*(_BYTE *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)v7 + 1) + 584) & 0x10) != 0 )
        {
          if ( v5 != v3 )
          {
            v8 = *v7;
            v9 = v7[1];
            v10 = v7 + 2;
            v11 = v4;
            v12 = v3;
            v37 = v8;
            v38 = v9;
            v40 = *v10;
            for ( j = v10[1]; v12 > v5; v6 = *(_DWORD *)(this + 568) )
            {
              v13 = (__int64 *)(v6 + v11);
              --v12;
              v14 = (__int64 *)(v6 + v11 + 16);
              v15 = *v13;
              v16 = v13[1];
              v11 -= 32;
              v17 = *v14;
              v18 = v14[1];
              v19 = v13 + 4;
              v13 += 6;
              *v19 = v15;
              v19[1] = v16;
              *v13 = v17;
              v13[1] = v18;
            }
            v20 = (_QWORD *)(v6 + 32 * v5);
            *v20 = v37;
            v20[1] = v38;
            v20 += 2;
            *v20 = v40;
            v20[1] = j;
          }
          ++v5;
        }
        ++v3;
        v4 += 32;
      }
      while ( v3 != i );
      v1 = *(_DWORD *)(this + 580);
    }
  }
  if ( i < v1 )
  {
    v21 = 32 * i - 32;
    v22 = i;
    do
    {
      v23 = *(_DWORD *)(this + 568);
      v24 = (__int64 *)(v23 + 32 * i);
      if ( (*(_BYTE *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)v24 + 1) + 584) & 0x10) != 0 )
      {
        if ( v22 != i )
        {
          v25 = *v24;
          v26 = v24[1];
          v27 = v24 + 2;
          v28 = v21;
          v29 = *v27;
          v30 = v27[1];
          v31 = i;
          v39 = v26;
          v41 = v29;
          for ( k = v30; v31 > v22; v23 = *(_DWORD *)(this + 568) )
          {
            v32 = (_QWORD *)(v23 + v28);
            --v31;
            v33 = v32[1];
            v28 -= 32;
            v34 = v32[2];
            v35 = v32[3];
            v32[4] = *v32;
            v32[5] = v33;
            v32[6] = v34;
            v32[7] = v35;
          }
          v36 = (_QWORD *)(v23 + 32 * v22);
          *v36 = v25;
          v36[1] = v39;
          v36 += 2;
          *v36 = v41;
          v36[1] = k;
          v1 = *(_DWORD *)(this + 580);
        }
        ++v22;
      }
      ++i;
      v21 += 32;
    }
    while ( i < v1 );
  }
  return this;
}
