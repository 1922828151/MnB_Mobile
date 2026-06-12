/*
 * func-name: _ZN7Mission22register_blow_to_agentERKiS1_R4Blow
 * func-address: 0xfa230
 * export-type: decompile
 * callers: 0x804b8, 0xfa740, 0x1555e0
 * callees: 0x559d8, 0x5a490, 0xa1234, 0xa12c4, 0xd2ad8
 */

int __fastcall Mission::register_blow_to_agent(int a1, int *a2, unsigned int *a3, float *a4)
{
  unsigned int v4; // r2
  int v6; // r0
  __int16 v9; // r8
  int v10; // r9
  int is_friend; // r0
  int v12; // r1
  int v13; // r11
  int v14; // r6
  int v15; // s16
  char *v16; // r2
  float v18; // s18
  float v19; // s0
  Missile *v20; // r0
  float v21; // s0
  int v22; // r0
  __int16 v23; // r1
  unsigned int v24; // r0
  int v25; // r0
  char *v26; // r2
  __int16 v27; // [sp+4h] [bp-44h]
  char v28; // [sp+Ah] [bp-3Eh] BYREF
  char v29; // [sp+Bh] [bp-3Dh] BYREF
  char v30; // [sp+Ch] [bp-3Ch] BYREF
  char v31; // [sp+Dh] [bp-3Bh] BYREF
  char v32; // [sp+Eh] [bp-3Ah] BYREF
  char v33; // [sp+Fh] [bp-39h] BYREF

  v4 = *a3;
  v6 = *(_DWORD *)(a1 + 24);
  v9 = v4 & 0xF;
  v10 = *(_DWORD *)(v6 + ((v4 >> 2) & 0x3FFFFFFC));
  if ( *a2 < 0 )
  {
LABEL_10:
    v16 = &v28;
    v28 = 1;
LABEL_11:
    Agent::register_blow(24240 * v9 + v10, (int)a4, v16);
    return *((_DWORD *)a4 + 17);
  }
  is_friend = Agent::is_friend(
                (Agent *)(24240 * (*a2 & 0xF) + *(_DWORD *)(v6 + (((unsigned int)*a2 >> 2) & 0x3FFFFFFC))),
                (const Agent *)(24240 * (v4 & 0xF) + v10));
  v12 = *a2;
  if ( is_friend != 1 )
  {
    if ( v12 >= 0
      && !Agent::is_enemy(
            (_DWORD *)(24240 * (*a2 & 0xF) + *(_DWORD *)(*(_DWORD *)(a1 + 24) + (((unsigned int)*a2 >> 2) & 0x3FFFFFFC))),
            (_DWORD *)(24240 * v9 + v10)) )
    {
      v15 = 0;
      if ( (*(_BYTE *)(mission_templates + 472 * *(_DWORD *)(a1 + 46032) + 288) & 2) == 0
        || *(_DWORD *)(24240 * v9 + v10 + 40) != 1 )
      {
        return v15;
      }
    }
    goto LABEL_10;
  }
  v13 = *(_DWORD *)(*(_DWORD *)(a1 + 24) + (((unsigned int)v12 >> 2) & 0x3FFFFFFC));
  v27 = v12 & 0xF;
  v14 = 24240 * (*a2 & 0xF) + v13;
  if ( dword_4513EC && *(_DWORD *)(v14 + 608) == 1 )
    return 0;
  if ( !off_7B8FDC )
  {
    v16 = &v33;
    v33 = 1;
    goto LABEL_11;
  }
  v15 = 0;
  if ( dword_3D9728 == 1 && !*(_BYTE *)(cur_mission + 50388) )
  {
    Agent::compute_blow_damage(24240 * v9 + v10, (int)a4);
    v18 = a4[17];
    if ( dword_3D972C < 1 )
    {
      v15 = 0;
    }
    else
    {
      if ( dword_3D972C <= 99 )
      {
        v19 = (float)dword_3D972C * 0.01;
        if ( v19 >= 0.0 )
        {
          if ( v19 >= 500.0 )
            v19 = 500.0;
        }
        else
        {
          v19 = 0.0;
        }
        a4[17] = v19 * v18;
      }
      v32 = 0;
      Agent::register_blow(24240 * v9 + v10, (int)a4, &v32);
      v15 = *((_DWORD *)a4 + 17);
    }
    a4[17] = v18;
    if ( dword_3D9730 >= 1 )
    {
      a4[14] = 0.0;
      v20 = (Missile *)*((_DWORD *)a4 + 22);
      if ( v20 )
      {
        if ( !dword_3D972C )
          Missile::stick_make_invisible(v20);
        a4[22] = 0.0;
      }
      if ( dword_3D9730 <= 99 )
      {
        v21 = (float)dword_3D9730 * 0.01;
        if ( v21 >= 0.0 )
        {
          if ( v21 >= 500.0 )
            v21 = 500.0;
        }
        else
        {
          v21 = 0.0;
        }
        a4[17] = v21 * a4[17];
      }
      if ( *(_DWORD *)(24240 * v9 + v10 + 40) == 1 )
      {
        v22 = *(_DWORD *)(24240 * v27 + v13 + 272);
        if ( v22 >= 0 && *(_DWORD *)(cur_mission + 8) > v22 )
        {
          v23 = v22 & 0xF;
          v24 = (unsigned int)v22 >> 4;
          if ( *(_DWORD *)(24240 * v23 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v24) + 4) )
          {
            v25 = 24240 * v23 + *(_DWORD *)(*(_DWORD *)(a1 + 24) + 4 * v24);
            v31 = 0;
            v26 = &v31;
LABEL_45:
            Agent::register_blow(v25, (int)a4, v26);
            return v15;
          }
        }
        v26 = &v30;
        a4[17] = a4[17] * 0.1;
        v30 = 0;
      }
      else
      {
        v26 = &v29;
        v29 = 0;
      }
      v25 = v14;
      goto LABEL_45;
    }
  }
  return v15;
}
