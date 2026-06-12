/*
 * func-name: _ZNK5Agent17get_formation_posER7rglVec3
 * func-address: 0x5b0ac
 * export-type: decompile
 * callers: 0x55bb4, 0x5fe0c, 0x65324
 * callees: 0x57fc0
 */

int __fastcall Agent::get_formation_pos(int a1, int a2)
{
  unsigned int v3; // r3
  int v4; // r6
  int v5; // r5
  int i; // r3
  int v7; // r1
  float v8; // s0
  unsigned int v9; // r2
  float v10; // s2
  float v11; // s4
  __int64 v12; // d17
  float v13; // s6
  float v14; // s10
  float v15; // s6
  float v16; // s8
  float v17; // s10
  float v18; // s0
  float v19; // s2
  float v20; // s4
  float v21; // s6
  float v22; // s4
  int result; // r0
  int v24; // [sp+0h] [bp-18h] BYREF
  int v25; // [sp+4h] [bp-14h] BYREF

  v3 = *(_DWORD *)(a1 + 1092);
  if ( off_7B8FDC )
  {
    if ( v3 > 0xFA )
      v3 = 250;
  }
  else if ( v3 > 7 )
  {
    v3 = 7;
  }
  v4 = *(_DWORD *)(a1 + 1096);
  if ( v4 < 0 )
  {
    v5 = *(_DWORD *)(a1 + 648);
    v4 = 0;
    if ( v5 >= 0 )
      v4 = *(_DWORD *)(*(_DWORD *)(cur_game + 82132) + 4040 * v5 + 716);
  }
  for ( i = *(_DWORD *)(cur_mission + 16 * v3 + 41620);
        *(int *)(i + 4280 * v4 + 176) >= 0;
        v4 = *(_DWORD *)(i + 4280 * v4 + 176) )
  {
    ;
  }
  v7 = i + 4280 * v4;
  v8 = *(float *)(v7 + 136);
  v9 = *(_DWORD *)(v7 + 152) - 1;
  v10 = *(float *)(v7 + 132);
  if ( v9 > 5 )
    v11 = 1.0;
  else
    v11 = *(float *)&a333333333[4 * v9];
  if ( *(_DWORD *)(a1 + 272) != -1 )
    v11 = v11 * 1.6;
  v12 = *(_QWORD *)(i + 4280 * v4 + 104);
  *(_QWORD *)a2 = *(_QWORD *)(i + 4280 * v4 + 96);
  *(_QWORD *)(a2 + 8) = v12;
  v13 = *(float *)(a1 + 22052);
  v14 = v13 * *(float *)(v7 + 136);
  v15 = (float)(v11 * (float)(*(float *)(v7 + 132) * v13)) + *(float *)a2;
  *(float *)a2 = v15;
  v16 = (float)(v11 * v14) + *(float *)(a2 + 4);
  *(float *)(a2 + 4) = v16;
  v17 = *(float *)(a1 + 22048);
  v18 = v15 + (float)(v11 * (float)(v8 * v17));
  v19 = v16 - (float)(v11 * (float)(v10 * v17));
  v20 = v11 * 0.1;
  *(float *)a2 = v18;
  *(float *)(a2 + 4) = v19;
  v21 = v20 * *(float *)(a1 + 22056);
  v22 = v20 * *(float *)(a1 + 22060);
  *(float *)a2 = v21 + v18;
  *(float *)(a2 + 4) = v22 + v19;
  rglScene::get_ground_height_at(*(_DWORD *)cur_mission, (float *)a2, (float *)&v25, &v24);
  result = v25;
  *(_DWORD *)(a2 + 8) = v25;
  return result;
}
