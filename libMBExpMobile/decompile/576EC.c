/*
 * func-name: _ZN5Agent18start_running_awayERK7rglVec3
 * func-address: 0x576ec
 * export-type: decompile
 * callers: 0x1555e0, 0x2e4338
 * callees: 0x516b8, 0x559d8, 0x57c10, 0x57fc0
 */

int __fastcall Agent::start_running_away(int a1, int a2)
{
  __int64 v3; // d17
  int result; // r0
  int v5; // r2
  bool v6; // zf
  unsigned int i; // r7
  int v8; // r0
  int v9; // r2
  int v10; // r6
  int v11; // r11
  int v12; // r8
  int v13; // r5
  float v14; // s26
  _BOOL4 is_enemy; // r0
  bool v16; // zf
  float v17; // s0
  float *v18; // r1
  float *v19; // r0
  float *v20; // r7
  float *v21; // r5
  int v22; // r12
  float v23; // s2
  float v24; // s10
  float v25; // s0
  float v26; // s4
  int v27; // s3
  int v28; // s14
  int v29; // r7
  int v30; // r3
  bool v31; // cc
  bool v32; // cc
  int v33; // s2
  int v34; // s0
  int v35; // s0
  __int64 v36; // d17
  float *v37; // [sp+8h] [bp-88h]
  float *v38; // [sp+Ch] [bp-84h]
  int v39; // [sp+10h] [bp-80h]
  _BYTE v40[4]; // [sp+18h] [bp-78h] BYREF
  int v41; // [sp+1Ch] [bp-74h] BYREF
  unsigned __int64 v42; // [sp+20h] [bp-70h] BYREF
  __int64 v43; // [sp+28h] [bp-68h]
  int v44; // [sp+34h] [bp-5Ch]

  if ( *(float *)a2 != 0.0 || *(float *)(a2 + 4) != 0.0 || *(float *)(a2 + 8) != 0.0 )
  {
    *(_DWORD *)(a1 + 1404) = 15;
    *(_DWORD *)(a1 + 23940) = 1;
    v3 = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a1 + 22064) = *(_QWORD *)a2;
    *(_QWORD *)(a1 + 22072) = v3;
    v44 = 0;
    Agent::select_and_set_destination(a1);
    *(_DWORD *)(a1 + 22044) = 1;
LABEL_5:
    *(float *)(a1 + 684) = *(float *)(a1 + 684) * 1.333;
    *(float *)(a1 + 688) = *(float *)(a1 + 688) * 1.333;
    result = *(_DWORD *)(a1 + 22040) | 0x20;
    *(_DWORD *)(a1 + 22040) = result;
    return result;
  }
  v5 = *(_DWORD *)(a1 + 8);
  result = *(_DWORD *)(cur_mission + 120);
  v6 = v5 == result;
  if ( v5 != result )
  {
    result = *(_DWORD *)(a1 + 1404);
    v6 = result == 15;
  }
  if ( !v6 )
  {
    *(_DWORD *)(a1 + 1404) = 15;
    *(_DWORD *)(a1 + 23940) = 1;
    i = 0;
    v8 = cur_mission;
    v9 = *(_DWORD *)(cur_mission + 4);
    if ( v9 >= 1 )
    {
      for ( i = 0; (int)i < v9; ++i )
      {
        if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
          break;
      }
    }
    if ( (int)i >= v9 )
    {
      v20 = (float *)(a1 + 64);
      v21 = (float *)(a1 + 68);
      v22 = 0;
      v10 = 0;
      v11 = 0;
      v12 = 0;
    }
    else
    {
      v37 = (float *)(a1 + 68);
      v38 = (float *)(a1 + 64);
      v39 = 0;
      v10 = 0;
      v11 = 0;
      v12 = 0;
LABEL_16:
      v13 = 24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(v8 + 24) + ((i >> 2) & 0x3FFFFFFC));
      v14 = sqrtf(
              (float)((float)((float)(*(float *)(v13 + 64) - *(float *)(a1 + 64))
                            * (float)(*(float *)(v13 + 64) - *(float *)(a1 + 64)))
                    + (float)((float)(*(float *)(v13 + 68) - *(float *)(a1 + 68))
                            * (float)(*(float *)(v13 + 68) - *(float *)(a1 + 68))))
            + (float)((float)(*(float *)(v13 + 72) - *(float *)(a1 + 72))
                    * (float)(*(float *)(v13 + 72) - *(float *)(a1 + 72))));
      if ( *(int *)(v13 + 272) >= 0 )
        v14 = v14 * 0.5;
      if ( *(int *)(a1 + 272) >= 0 )
        v14 = v14 + v14;
      if ( !*(_DWORD *)(v13 + 40) )
      {
        is_enemy = Agent::is_enemy((_DWORD *)a1, (_DWORD *)v13);
        v16 = is_enemy;
        if ( is_enemy )
          v16 = *(_DWORD *)(v13 + 48) == 1;
        if ( v16 && v14 < 80.0 )
        {
          v17 = 1.0;
          v18 = (float *)(v13 + 68);
          v19 = (float *)(v13 + 64);
          if ( v14 > 40.0 )
            v17 = (float)((float)(v14 + -40.0) / -40.0) + 1.0;
          if ( fabsf(*v19 - *v38) <= fabsf(*v18 - *v37) )
          {
            if ( *v18 <= *v37 )
              v11 = (int)(float)((float)v11 - v17);
            else
              v12 = (int)(float)((float)v12 - v17);
          }
          else if ( *v19 <= *v38 )
          {
            v10 = (int)(float)((float)v10 - v17);
          }
          else
          {
            v39 = (int)(float)((float)v39 - v17);
          }
        }
      }
      v8 = cur_mission;
      while ( (signed int)++i < *(_DWORD *)(cur_mission + 4) )
      {
        if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
          goto LABEL_16;
      }
      v21 = (float *)(a1 + 68);
      v20 = (float *)(a1 + 64);
      v22 = v39;
    }
    v23 = *(float *)(v8 + 49572);
    v24 = *(float *)(v8 + 49564);
    v25 = *v21;
    v26 = *v20;
    v27 = (int)(float)((float)v22 + (float)((float)((float)(v23 - v24) - (float)(*(float *)(v8 + 49568) - *v20)) * 0.04));
    v28 = (int)(float)((float)v10 + (float)((float)((float)(v23 - v24) - (float)(*v20 - *(float *)(v8 + 49560))) * 0.04));
    v29 = (int)(float)((float)v11 + (float)((float)((float)(v23 - v24) - (float)(*v21 - v24)) * 0.04));
    v30 = (int)(float)((float)v12 + (float)((float)((float)(v23 - v24) - (float)(v23 - *v21)) * 0.04));
    if ( v29 < v30 )
      goto LABEL_46;
    v31 = v29 < v28;
    if ( v29 >= v28 )
      v31 = v29 < v27;
    if ( v31 )
    {
LABEL_46:
      v32 = v30 < v28;
      if ( v30 >= v28 )
        v32 = v30 < v27;
      if ( v32 )
      {
        v33 = *(_DWORD *)(a1 + 72);
        if ( v28 >= v27 )
          LODWORD(v42) = *(_DWORD *)(v8 + 49560);
        else
          LODWORD(v42) = *(_DWORD *)(v8 + 49568);
        *((float *)&v42 + 1) = v25;
        LODWORD(v43) = v33;
      }
      else
      {
        v34 = *(_DWORD *)(a1 + 72);
        v42 = __PAIR64__(LODWORD(v23), LODWORD(v26));
        LODWORD(v43) = v34;
      }
    }
    else
    {
      v35 = *(_DWORD *)(a1 + 72);
      v42 = __PAIR64__(LODWORD(v24), LODWORD(v26));
      LODWORD(v43) = v35;
    }
    rglScene::get_ground_height_at(*(_DWORD *)v8, &v42, &v41, v40);
    LODWORD(v43) = v41;
    v36 = v43;
    *(_QWORD *)(a1 + 22064) = v42;
    *(_QWORD *)(a1 + 22072) = v36;
    Agent::select_and_set_destination(a1);
    *(_DWORD *)(a1 + 22044) = 1;
    goto LABEL_5;
  }
  return result;
}
