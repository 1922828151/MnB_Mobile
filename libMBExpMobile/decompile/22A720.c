/*
 * func-name: _ZN14Server_network33process_order_hold_position_eventERKiRK7rglVec3
 * func-address: 0x22a720
 * export-type: decompile
 * callers: 0x2230f0, 0x2caed8
 * callees: 0x5e8fc, 0xedb3c
 */

int __fastcall Server_network::process_order_hold_position_event(int a1, int *a2, int a3)
{
  float v3; // s6
  float v4; // s4
  float v5; // s4
  float v6; // s2
  unsigned int v7; // r7
  int result; // r0
  int v9; // r3
  int v10; // r1
  int v11; // r5
  int v12; // r6
  unsigned int v13; // r1
  int v14; // r9
  __int64 v15; // d19
  _QWORD *v16; // r2
  unsigned int v17; // r2
  int v19; // [sp+4h] [bp-3Ch] BYREF
  __int64 v20; // [sp+8h] [bp-38h] BYREF
  __int64 v21; // [sp+10h] [bp-30h]

  v3 = *(float *)(cur_mission + 49576) + 15.0;
  v4 = *(float *)a3;
  if ( *(float *)a3 >= v3 )
  {
    if ( v4 >= (float)(*(float *)(cur_mission + 49584) + -15.0) )
      v4 = *(float *)(cur_mission + 49584) + -15.0;
    v3 = v4;
  }
  *(float *)&v20 = v3;
  v5 = *(float *)(cur_mission + 49580) + 15.0;
  v6 = *(float *)(a3 + 4);
  if ( v6 >= v5 )
  {
    if ( v6 >= (float)(*(float *)(cur_mission + 49588) + -15.0) )
      v6 = *(float *)(cur_mission + 49588) + -15.0;
    v5 = v6;
  }
  *((float *)&v20 + 1) = v5;
  LODWORD(v21) = *(_DWORD *)(a3 + 8);
  v7 = *(_DWORD *)(24240 * (*a2 & 0xF)
                 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*a2 >> 2) & 0x3FFFFFFC))
                 + 1092);
  if ( off_7B8FDC )
  {
    if ( v7 > 0xFA )
      v7 = 250;
  }
  else if ( v7 > 7 )
  {
    v7 = 7;
  }
  v19 = 0;
  Mission::issue_order_to_group((Mission *)cur_mission, a2, &v19);
  result = rglScene::get_nearest_ai_mesh_face_for_position(*(_DWORD *)cur_mission, (float *)&v20);
  v9 = cur_mission;
  v10 = cur_mission + 16 * v7;
  v11 = *(_DWORD *)(v10 + 41620);
  if ( *(_DWORD *)(v10 + 41624) != v11 )
  {
    v12 = 128;
    v13 = 0;
    do
    {
      v14 = v11 + v12;
      if ( *(_DWORD *)(v11 + v12 - 128) == *a2 )
      {
        v15 = v21;
        v16 = (_QWORD *)(v14 - 32);
        *v16 = v20;
        v16[1] = v15;
        *(_DWORD *)(v11 + v12) = result;
        *(_QWORD *)(v14 - 16) = 0;
        *(_DWORD *)(v14 - 8) = 0;
        v9 = cur_mission;
      }
      v17 = v9 + 16 * v7;
      v12 += 4280;
      ++v13;
      v11 = *(_DWORD *)(v17 + 41620);
    }
    while ( v13 < 473650599 * ((*(_DWORD *)(v17 + 41624) - v11) >> 3) );
  }
  return result;
}
