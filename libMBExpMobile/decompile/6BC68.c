/*
 * func-name: _ZN22rglProximity_map_pointIP5AgentE12begin_searchERK7rglVec3RKfR30rglProximity_map_search_structIS1_E
 * func-address: 0x6bc68
 * export-type: decompile
 * callers: 0x65324, 0x804b8, 0x81a44, 0xfa740
 * callees: none
 */

int __fastcall rglProximity_map_point<Agent *>::begin_search(int result, float *a2, float *a3, int *a4)
{
  float v4; // s6
  float v5; // s0
  float v6; // s4
  float v7; // s10
  float v8; // s8
  float v9; // s0
  float v10; // s6
  int v11; // s10
  int v12; // r1
  int v13; // r2
  float v14; // s2
  float v15; // s4
  float v16; // s0
  int v17; // s4
  int v18; // r12
  int v19; // lr
  char v20; // r5
  int v21; // r4
  int v22; // r2
  int v23; // r4
  int v24; // r6

  v4 = *(float *)(result + 16);
  v5 = a2[1];
  v6 = *a2 + *a3;
  v7 = (float)(*a2 - *a3) / v4;
  v8 = v5 - *a3;
  v9 = *a3 + v5;
  v10 = v8 / v4;
  if ( v7 <= 0.0 )
    v7 = v7 + -1.0;
  v11 = (int)v7;
  if ( v10 <= 0.0 )
    v10 = v10 + -1.0;
  v12 = v11 & *(_DWORD *)(result + 32);
  v13 = (int)v10 & *(_DWORD *)(result + 36);
  *a4 = v12;
  a4[1] = v13;
  v14 = *(float *)(result + 16);
  v15 = v6 / v14;
  v16 = v9 / v14;
  if ( v15 <= 0.0 )
    v15 = v15 + -1.0;
  v17 = (int)v15;
  if ( v16 <= 0.0 )
    v16 = v16 + -1.0;
  v18 = v17 & *(_DWORD *)(result + 32);
  v19 = (int)v16 & *(_DWORD *)(result + 36);
  a4[2] = v18;
  a4[3] = v19;
  a4[4] = v12;
  a4[5] = v13;
  a4[6] = 0;
  v20 = 1;
  v21 = v12;
  do
  {
    if ( (v20 & 1) == 0 )
    {
      if ( v21 == v18 )
      {
        if ( v13 == v19 )
          return result;
        v22 = v13 + 1;
        a4[4] = v12;
        a4[5] = v22;
        v13 = *(_DWORD *)(result + 36) & v22;
        a4[5] = v13;
        v21 = v12;
      }
      else
      {
        v23 = v21 + 1;
        a4[4] = v23;
        v21 = *(_DWORD *)(result + 32) & v23;
        a4[4] = v21;
      }
    }
    v24 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(result + 28) + 4 * v21) + 4 * v13);
    v20 = 0;
    a4[6] = v24;
  }
  while ( !v24 );
  return result;
}
