/*
 * func-name: _ZN5Agent12can_use_itemEi
 * func-address: 0x7508c
 * export-type: decompile
 * callers: 0x95c68, 0x229804, 0x2dd700
 * callees: 0x74c4c, 0xf85f8, 0x1d56c4
 */

int __fastcall Agent::can_use_item(Agent *this, unsigned int a2)
{
  __int16 v3; // r8
  int v4; // r5
  int v5; // r9
  int v6; // r6
  int v7; // r0
  int v8; // r6
  int v9; // t1
  bool v10; // zf
  __int64 v11; // d17
  float v12; // s0
  float *v13; // r0
  int v14; // r7
  _DWORD *v15; // r0
  int v16; // r1
  int v17; // r5
  float *v18; // r4
  float *v19; // r0
  float v20; // s2
  float v21; // s4
  _BOOL4 v22; // r1
  __int64 v24; // [sp+0h] [bp-D8h] BYREF
  float v25; // [sp+8h] [bp-D0h]
  int v26; // [sp+10h] [bp-C8h] BYREF
  rglBody_part *v27; // [sp+14h] [bp-C4h] BYREF
  _DWORD v28[2]; // [sp+18h] [bp-C0h] BYREF
  unsigned __int64 v29; // [sp+20h] [bp-B8h]
  int v30; // [sp+28h] [bp-B0h]
  int v31; // [sp+2Ch] [bp-ACh]
  int v32; // [sp+30h] [bp-A8h]
  int v33; // [sp+34h] [bp-A4h]
  int v34; // [sp+38h] [bp-A0h]
  float v35; // [sp+3Ch] [bp-9Ch]
  float v36; // [sp+40h] [bp-98h]
  float v37; // [sp+44h] [bp-94h]
  float v38; // [sp+4Ch] [bp-8Ch]
  float v39; // [sp+50h] [bp-88h]
  float v40; // [sp+54h] [bp-84h]
  __int64 v41; // [sp+5Ch] [bp-7Ch]
  __int64 v42; // [sp+64h] [bp-74h]
  __int64 v43; // [sp+6Ch] [bp-6Ch]
  __int64 v44; // [sp+74h] [bp-64h]
  int v45; // [sp+7Ch] [bp-5Ch]
  __int64 v46; // [sp+80h] [bp-58h] BYREF
  __int64 v47; // [sp+88h] [bp-50h]
  _BYTE v48[36]; // [sp+90h] [bp-48h] BYREF
  int v49; // [sp+B4h] [bp-24h] BYREF

  v3 = a2 & 0xF;
  v4 = 0;
  v49 = a2;
  v5 = *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((a2 >> 2) & 0x3FFFFFFC));
  v6 = 664 * (a2 & 0xF) + v5;
  v9 = *(_DWORD *)(v6 + 600);
  v8 = v6 + 600;
  v7 = v9;
  v10 = v9 == 0;
  if ( v9 )
    v10 = *(_DWORD *)(v7 + 152) == 0;
  if ( !v10 )
  {
    v11 = *((_QWORD *)this + 9);
    v46 = *((_QWORD *)this + 8);
    v47 = v11;
    if ( *((_DWORD *)this + 10) )
    {
      v12 = 1.5;
    }
    else
    {
      v13 = &flt_7539C;
      if ( *((_DWORD *)this + 68) == -1 )
        v13 = &flt_753A0;
      v12 = *v13;
    }
    v28[1] = -1;
    v29 = 0xFFFFFFFF00000008LL;
    *(float *)&v47 = v12 + *(float *)&v47;
    v30 = 100000000;
    v4 = 0;
    v31 = 100000000;
    v32 = -100000000;
    v33 = -100000000;
    v34 = 0;
    v14 = 1;
    v28[0] = off_3D18D8;
    v41 = v46;
    v42 = v47;
    v43 = v46;
    v44 = v47;
    v45 = 1076677837;
    v35 = *(float *)&v46 + -2.7;
    v36 = *((float *)&v46 + 1) + -2.7;
    v37 = *(float *)&v47 + -2.7;
    v38 = *(float *)&v46 + 2.7;
    v39 = *((float *)&v46 + 1) + 2.7;
    v40 = *(float *)&v47 + 2.7;
    v15 = *(_DWORD **)v8;
    if ( *(_DWORD *)v8 )
    {
      v16 = v15[67];
      if ( v15[68] != v16 )
        v14 = (unsigned __int8)(*(_BYTE *)(*(_DWORD *)v16 + 8) & 2) >> 1;
    }
    if ( rgl_intersect_bodies(v28, v15[38], 1, v48) )
    {
      if ( !v14 && !Mission::check_scene_prop_instance_has_someone_on_it((Mission *)cur_mission, &v49) )
      {
        v4 = 1;
        if ( (*(_BYTE *)(mob_kinds + 240 * *(_DWORD *)(664 * v3 + v5 + 432) + 144) & 0xB) == 0
          && *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
        {
          v17 = 0;
          v27 = 0;
          v26 = 0;
          v18 = (float *)(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)v8 + 152) + 48))(*(_DWORD *)(*(_DWORD *)v8 + 152));
          v19 = (float *)(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)v8 + 152) + 44))(*(_DWORD *)(*(_DWORD *)v8 + 152));
          v20 = (float)(v18[1] + v19[1]) * 0.5;
          v21 = (float)(v18[2] + v19[2]) * 0.5;
          *(float *)&v24 = (float)(*v18 + *v19) * 0.5;
          *((float *)&v24 + 1) = v20;
          v25 = v21;
          world_raycast_closest((float *)&v46, &v24, &v27, &v26);
          v22 = 1;
          if ( v26 )
            v22 = v26 == *(_DWORD *)v8;
          if ( !v27 )
            v17 = 1;
          return v17 & v22;
        }
      }
    }
  }
  return v4;
}
