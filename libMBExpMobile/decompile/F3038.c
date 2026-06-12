/*
 * func-name: _ZN7Mission11add_missileERKbRK7rglVec3S4_RK4ItemS7_i
 * func-address: 0xf3038
 * export-type: decompile
 * callers: 0x8edc4
 * callees: 0x5113c, 0x512bc, 0x516b8, 0x55468, 0xeafb4, 0x141060, 0x14e24c, 0x221a84
 */

unsigned int __fastcall Mission::add_missile(int a1, _BYTE *a2, __int64 *a3, float *a4, int *a5, int a6, signed int a7)
{
  float *v7; // r4
  int v8; // r6
  int v9; // r9
  int v10; // r4
  int v11; // r1
  float v12; // r8
  float v13; // r11
  float v14; // s18
  float v15; // s20
  float v16; // s24
  float shoot_speed; // s16
  float *v18; // r0
  float v19; // s26
  float v20; // s28
  float v21; // s30
  float v22; // s22
  float v23; // r0
  float v24; // s2
  float v25; // s0
  float v26; // s4
  float v27; // s6
  float v28; // s10
  float v29; // s8
  float v30; // s6
  float v31; // s4
  float v32; // s0
  float v33; // s16
  float v34; // s20
  float v35; // s18
  float v36; // r0
  float v37; // s2
  unsigned int result; // r0
  int v42; // [sp+2Ch] [bp-2B4h]
  _BYTE v43[556]; // [sp+30h] [bp-2B0h] BYREF
  int v44; // [sp+25Ch] [bp-84h] BYREF
  float v45; // [sp+260h] [bp-80h] BYREF
  float v46; // [sp+264h] [bp-7Ch]
  float v47; // [sp+268h] [bp-78h]
  float v48; // [sp+26Ch] [bp-74h]

  v7 = a4;
  if ( a7 < 0 )
  {
    v42 = a1;
    if ( *a5 < 0 )
    {
      shoot_speed = 0.0;
      v14 = 0.0;
      v15 = 0.0;
      v16 = 0.0;
    }
    else
    {
      v14 = 0.0;
      v15 = 0.0;
      v16 = 0.0;
      shoot_speed = (float)*(int *)(item_kinds + 3120 * *a5 + 3060);
    }
  }
  else
  {
    v8 = *(_DWORD *)(a1 + 24);
    v9 = *(_DWORD *)(v8 + (((unsigned int)a7 >> 2) & 0x3FFFFFFC));
    v10 = 24240 * (a7 & 0xF) + v9;
    v42 = a1;
    if ( *(int *)(v10 + 272) < 0 )
    {
      v12 = *(float *)(v10 + 684);
      v13 = *(float *)(v10 + 688);
    }
    else
    {
      v11 = 24240 * (*(_DWORD *)(v10 + 272) & 0xF) + *(_DWORD *)(v8 + ((*(_DWORD *)(v10 + 272) >> 2) & 0x3FFFFFFC));
      v12 = *(float *)(v11 + 684);
      v13 = *(float *)(v11 + 688);
      cosf(*(float *)(v10 + 23592));
    }
    v18 = *(float **)(24240 * (a7 & 0xF) + v9 + 1272);
    v14 = (float)((float)(v12 * v18[24]) + (float)(v13 * v18[28])) + (float)(v18[32] * 0.0);
    v15 = (float)((float)(v12 * v18[23]) + (float)(v13 * v18[27])) + (float)(v18[31] * 0.0);
    v16 = (float)((float)(v12 * v18[22]) + (float)(v13 * v18[26])) + (float)(v18[30] * 0.0);
    shoot_speed = Agent::get_shoot_speed((Agent *)(24240 * (a7 & 0xF) + v9));
    v7 = a4;
  }
  v19 = *v7;
  v20 = v7[1];
  v21 = v7[2];
  v22 = v7[3];
  v23 = sqrtf((float)((float)(v19 * v19) + (float)(v20 * v20)) + (float)(v21 * v21));
  v24 = 1.0;
  if ( v23 <= 1.0e-10 )
  {
    v26 = 0.0;
    v25 = 0.0;
  }
  else
  {
    v25 = v21 * (float)(1.0 / v23);
    v24 = v20 * (float)(1.0 / v23);
    v26 = v19 * (float)(1.0 / v23);
  }
  v27 = (float)((float)(v15 * v24) + (float)(v16 * v26)) + (float)(v14 * v25);
  v28 = v24 * v27;
  v29 = v26 * v27;
  v30 = v25 * v27;
  v31 = shoot_speed * v26;
  v32 = shoot_speed * v25;
  v33 = (float)(shoot_speed * v24) + (float)(v28 + (float)((float)(v15 - v28) * 0.1));
  v34 = v31 + (float)(v29 + (float)((float)(v16 - v29) * 0.1));
  v35 = v32 + (float)(v30 + (float)((float)(v14 - v30) * 0.1));
  v45 = v34;
  v46 = v33;
  v47 = v35;
  v48 = v22;
  v36 = sqrtf((float)((float)(v34 * v34) + (float)(v33 * v33)) + (float)(v35 * v35));
  if ( v36 <= 1.0e-10 )
  {
    v37 = 0.0;
    v45 = 0.0;
    v46 = 1.0;
  }
  else
  {
    v37 = (float)(1.0 / v36) * v35;
    v45 = (float)(1.0 / v36) * v34;
    v46 = (float)(1.0 / v36) * v33;
  }
  v47 = v37;
  result = Mission::add_missile_aux(v42, a2, a3, &v45, v7, a5, a6, a7, v36, -1);
  v44 = result;
  if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
  {
    MPL_event::MPL_event((MPL_event *)v43);
    Network_manager::get_create_new_missile_event((Network_manager *)&network_manager, (MPL_event *)v43, &v44);
    Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v43);
    return v44;
  }
  return result;
}
