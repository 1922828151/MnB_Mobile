/*
 * func-name: _ZN5Agent16handle_kick_landEv
 * func-address: 0x804b8
 * export-type: decompile
 * callers: 0x95c68
 * callees: 0x559d8, 0x6bc68, 0x74c4c, 0xfa230
 */

int __fastcall Agent::handle_kick_land(Agent *this)
{
  float v2; // s8
  float v3; // s6
  float v4; // s14
  float v5; // s3
  float v6; // s1
  float v7; // s12
  float v8; // s7
  float v9; // s5
  float v10; // s10
  float v11; // s4
  float v12; // s2
  float v13; // s1
  float v14; // s14
  float v15; // s8
  float v16; // s10
  float v17; // s6
  float v18; // r5
  int v19; // r8
  int result; // r0
  _DWORD *v21; // r10
  float v22; // s18
  int v23; // r5
  char v24; // r7
  _DWORD *v25; // r3
  _DWORD *v26; // r6
  int v27; // r0
  _DWORD *v28; // r5
  int v29; // r0
  int v30; // r6
  float v31; // s6
  float v32; // s4
  float v33; // s0
  float v34; // s0
  char *v35; // r11
  int v36; // [sp+8Ch] [bp-ACh] BYREF
  int v37[4]; // [sp+90h] [bp-A8h] BYREF
  int v38; // [sp+A0h] [bp-98h]
  int v39; // [sp+A4h] [bp-94h]
  _DWORD *v40; // [sp+A8h] [bp-90h]
  int v41; // [sp+B0h] [bp-88h] BYREF
  rglBody_part *v42; // [sp+B4h] [bp-84h] BYREF
  __int64 v43; // [sp+B8h] [bp-80h] BYREF
  float v44; // [sp+C0h] [bp-78h]
  float v45[4]; // [sp+C8h] [bp-70h] BYREF
  float v46; // [sp+D8h] [bp-60h] BYREF
  float v47; // [sp+DCh] [bp-5Ch]
  float v48; // [sp+E0h] [bp-58h]

  v2 = *((float *)this + 5);
  v3 = *((float *)this + 6);
  v4 = *((float *)this + 4);
  v5 = v2 * 0.1;
  v6 = *((float *)this + 16);
  v7 = *((float *)this + 17);
  v8 = v4 * -0.1;
  v9 = v3 * 0.1;
  v10 = *((float *)this + 18);
  v11 = v6 + 0.0;
  v42 = 0;
  v12 = v10 + 0.5;
  v41 = 0;
  v13 = (float)(v2 * 0.1) + v6;
  v14 = v4 * 0.6;
  v15 = v2 * 0.6;
  v16 = (float)(v3 * 0.1) + v10;
  v17 = v3 * 0.6;
  v45[0] = v11;
  v45[1] = v7 + 0.0;
  v45[2] = v12;
  v46 = v14 + v13;
  v47 = (float)(v8 + v7) + v15;
  v48 = v16 + v17;
  *(float *)&v43 = (float)(v5 + v11) + v14;
  *((float *)&v43 + 1) = (float)(v8 + (float)(v7 + 0.0)) + v15;
  v44 = (float)(v9 + v12) + v17;
  v18 = COERCE_FLOAT(world_raycast_closest(v45, &v43, &v42, &v41));
  v19 = 1;
  if ( !v41 )
  {
    v19 = (int)v42;
    if ( v42 )
      v19 = 1;
  }
  v39 = 0;
  v38 = 0;
  v40 = 0;
  v36 = 1053609165;
  result = rglProximity_map_point<Agent *>::begin_search(cur_mission + 353800, &v46, (float *)&v36, v37);
  v21 = v40;
  if ( v40 )
  {
    v22 = v18 + -0.75;
    while ( 1 )
    {
      v29 = v21[1];
      if ( (Agent *)v29 == this || *(_DWORD *)(v29 + 40) || (*(_BYTE *)(v29 + 292) & 1) == 0 )
        goto LABEL_6;
      v23 = cur_mission;
      if ( *(_BYTE *)(cur_mission + 47369) )
      {
        if ( dword_3D9748 && !*(_BYTE *)(cur_mission + 50388) )
          break;
      }
      v30 = v21[1];
      if ( Agent::is_enemy(this, (_DWORD *)v30) )
        goto LABEL_24;
LABEL_7:
      v24 = 1;
      if ( v21 )
      {
        v21 = (_DWORD *)*v21;
        v24 = 0;
        v40 = v21;
        if ( v21 )
          continue;
      }
      v25 = (_DWORD *)((char *)&loc_56628 + v23);
      v26 = (_DWORD *)((char *)&loc_56624 + v23);
      v27 = v38;
      v28 = (_DWORD *)((char *)&loc_5662C + v23);
      do
      {
        if ( (v24 & 1) == 0 )
        {
          if ( v27 == v37[2] )
          {
            result = v39;
            if ( v39 == v37[3] )
              return result;
            v38 = v37[0];
            v39 = *v28 & (v39 + 1);
            v27 = v37[0];
          }
          else
          {
            v27 = *v25 & (v27 + 1);
            v38 = v27;
          }
        }
        v21 = *(_DWORD **)(*(_DWORD *)(*v26 + 4 * v27) + 4 * v39);
        v24 = 0;
        v40 = v21;
      }
      while ( !v21 );
    }
    v30 = v21[1];
LABEL_24:
    if ( *(_DWORD *)(v30 + 272) == -1 )
    {
      v31 = 1.0 / *(float *)(*((_DWORD *)this + 201) + 204);
      v32 = v31 * 0.25;
      v33 = *(float *)(v30 + 72) - v48;
      if ( v31 < 2.0 )
        v32 = 0.5;
      if ( v33 < (float)(v32 + 0.55) && v33 > -1.3 )
      {
        v34 = (float)((float)(*(float *)(v30 + 64) - v46) * (float)(*(float *)(v30 + 64) - v46))
            + (float)((float)(*(float *)(v30 + 68) - v47) * (float)(*(float *)(v30 + 68) - v47));
        if ( v34 < 0.16 )
        {
          if ( v34 < 0.05 || ((v19 ^ 1) & 1) != 0 || (v19 = 1, v34 < v22) )
          {
            v35 = (char *)this + 8;
            Mission::register_blow_to_agent(v23, v35, v30 + 8);
            result = 23244;
            *((_DWORD *)v35 + 5811) = 0;
            return result;
          }
        }
      }
    }
LABEL_6:
    v23 = cur_mission;
    goto LABEL_7;
  }
  return result;
}
