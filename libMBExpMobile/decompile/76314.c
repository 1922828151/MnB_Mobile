/*
 * func-name: _ZN5Agent13drop_item_auxERKiRKf
 * func-address: 0x76314
 * export-type: decompile
 * callers: 0x766c0
 * callees: 0x516b8, 0x57fc0, 0x59e48, 0x843a8, 0xadec4
 */

int __fastcall Agent::drop_item_aux(Agent *this, int *a2, float *a3)
{
  __int64 *v5; // r0
  __int64 v7; // d16
  __int64 v8; // d17
  __int64 v9; // d20
  __int64 v10; // d21
  __int64 v11; // d18
  __int64 v12; // d19
  __int64 v13; // d23
  float v14; // s16
  unsigned int v15; // r0
  float v16; // s18
  float v17; // s20
  float v18; // s22
  float v19; // r0
  float v20; // s2
  float v21; // s0
  float v22; // s6
  int v23; // r1
  int v24; // r0
  int v25; // r6
  _DWORD *v26; // r6
  int v27; // t1
  _DWORD *v28; // r7
  int v29; // r5
  int v30; // r4
  int v31; // r1
  int result; // r0
  int v33; // [sp+Ch] [bp-ACh] BYREF
  int v34; // [sp+10h] [bp-A8h] BYREF
  int v35; // [sp+14h] [bp-A4h] BYREF
  int v36; // [sp+18h] [bp-A0h] BYREF
  int v37; // [sp+1Ch] [bp-9Ch] BYREF
  float v38; // [sp+20h] [bp-98h] BYREF
  int v39; // [sp+24h] [bp-94h] BYREF
  _QWORD v40[6]; // [sp+28h] [bp-90h] BYREF
  __int64 v41; // [sp+58h] [bp-60h] BYREF
  __int64 v42; // [sp+60h] [bp-58h]
  float v43; // [sp+68h] [bp-50h] BYREF
  int v44; // [sp+6Ch] [bp-4Ch] BYREF

  v5 = (__int64 *)((char *)this + 148);
  v7 = *v5;
  v8 = v5[1];
  v9 = *(_QWORD *)((char *)this + 164);
  v10 = *(_QWORD *)((char *)this + 172);
  v11 = *(_QWORD *)((char *)this + 132);
  v12 = *(_QWORD *)((char *)this + 140);
  v13 = *(_QWORD *)((char *)this + 188);
  v41 = *(_QWORD *)((char *)this + 180);
  v42 = v13;
  v40[4] = v9;
  v40[5] = v10;
  v40[2] = v7;
  v40[3] = v8;
  v40[0] = v11;
  v40[1] = v12;
  rglScene::get_ground_height_at(*(_DWORD *)cur_mission, (float *)&v41, &v38, &v39);
  v14 = v38 + 0.1;
  *(float *)&v42 = v38 + 0.1;
  if ( *a3 > 0.0 )
  {
    v15 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v16 = 0.0;
    vc_rand_seed = (int)&loc_269EC0 + v15 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v17 = (float)((float)((HIWORD(v15) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5;
    v18 = (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5;
    v19 = sqrtf((float)((float)(v17 * v17) + (float)(v18 * v18)) + 0.0);
    v20 = 0.0;
    v21 = 1.0;
    if ( v19 > 1.0e-10 )
    {
      v16 = v17 * (float)(1.0 / v19);
      v20 = (float)(1.0 / v19) * 0.0;
      v21 = v18 * (float)(1.0 / v19);
    }
    v22 = *a3;
    if ( *a3 != 1.0 )
    {
      v16 = v16 * v22;
      v20 = v20 * v22;
      v21 = v21 * v22;
    }
    *(float *)&v41 = v16 + *(float *)&v41;
    *((float *)&v41 + 1) = v21 + *((float *)&v41 + 1);
    *(float *)&v42 = v20 + v14;
  }
  v23 = *a2;
  v44 = 6;
  v37 = -1;
  v43 = (float)SLODWORD(flt_45139C);
  v24 = Mission::add_mission_object(
          cur_mission,
          &v44,
          (char *)this + 8 * v23 + 1124,
          (char *)this + 8 * v23 + 1128,
          v40,
          &v37,
          &v43);
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    qword_7B2060 = *((int *)this + 2);
    qword_7B2068 = *((int *)this + 2 * *a2 + 281);
    dword_7B2074 = v24 >> 31;
    dword_7B2070 = v24;
    v25 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
    v27 = *(_DWORD *)(v25 + 460);
    v26 = (_DWORD *)(v25 + 460);
    if ( v27 >= 1 )
    {
      v28 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
      v29 = 0;
      v30 = 0;
      do
      {
        Trigger::tick((Trigger *)(*v28 + v29), -54);
        v29 += 376;
        ++v30;
      }
      while ( v30 < *v26 );
    }
  }
  *((_DWORD *)this + 2 * *a2 + 281) = -1;
  *((_DWORD *)this + 2 * *a2 + 282) = 0;
  *((_DWORD *)this + *a2 + 309) = 0;
  *((_BYTE *)this + *a2 + 1204) = 0;
  v31 = *a2;
  if ( *((_DWORD *)this + 304) == *a2 )
  {
    v36 = 0;
    v35 = -1;
    Agent::set_wielded_item(this, &v36, &v35);
    v31 = *a2;
  }
  result = *((_DWORD *)this + 305);
  if ( result == v31 )
  {
    v34 = 1;
    v33 = -1;
    return Agent::set_wielded_item(this, &v34, &v33);
  }
  return result;
}
