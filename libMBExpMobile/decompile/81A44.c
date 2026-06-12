/*
 * func-name: _ZN5Agent36fix_movement_flags_for_allies_nearbyEv
 * func-address: 0x81a44
 * export-type: decompile
 * callers: none
 * callees: 0x516b8, 0x5a490, 0x6bc68, 0x81de8
 */

int __fastcall Agent::fix_movement_flags_for_allies_nearby(Agent *this)
{
  int v1; // r5
  int result; // r0
  char *v4; // r1
  int v5; // r2
  bool v6; // nf
  float v7; // s20
  float v8; // s16
  float v9; // s18
  float v10; // r0
  float v11; // s2
  float v12; // s0
  __int64 v13; // d17
  float v14; // s4
  float v15; // s6
  float v16; // s4
  float v17; // s2
  float v18; // s0
  float v19; // s4
  float v20; // s0
  int *v21; // r6
  char v22; // r1
  int v23; // r0
  int v24; // r5
  unsigned int v25; // r4
  _DWORD *v26; // [sp+0h] [bp-78h]
  int v27; // [sp+4h] [bp-74h] BYREF
  int v28[4]; // [sp+8h] [bp-70h] BYREF
  int v29; // [sp+18h] [bp-60h]
  int v30; // [sp+1Ch] [bp-5Ch]
  int *v31; // [sp+20h] [bp-58h]
  __int64 v32; // [sp+28h] [bp-50h] BYREF
  __int64 v33; // [sp+30h] [bp-48h]

  result = *((unsigned __int8 *)this + 24229);
  if ( (result & 6) != 0 )
  {
    result = *((_DWORD *)this + 304);
    if ( result >= 0 )
    {
      v4 = (char *)this + 8 * result;
      v5 = *((_DWORD *)v4 + 281);
      v6 = v5 < 0;
      if ( v5 >= 0 )
      {
        v1 = *((_DWORD *)v4 + 281);
        v6 = v1 < 0;
      }
      if ( !v6 )
      {
        if ( *((_DWORD *)this + result + 309) )
        {
          result = *(unsigned __int8 *)(item_kinds + 3120 * v1 + 3019);
          if ( (result & 0x20) != 0 )
          {
            if ( v1 < -1 )
              return result;
            ++v1;
          }
        }
        v7 = *((float *)this + 4);
        v8 = *((float *)this + 5);
        v9 = 0.0;
        v10 = sqrtf((float)((float)(v8 * v8) + (float)(v7 * v7)) + 0.0);
        if ( v10 <= 1.0e-10 )
        {
          v12 = 1.0;
          v11 = 0.0;
        }
        else
        {
          v9 = v8 * (float)(1.0 / v10);
          v11 = (float)(1.0 / v10) * 0.0;
          v12 = -(float)(v7 * (float)(1.0 / v10));
        }
        v13 = *((_QWORD *)this + 9);
        v14 = (float)*(int *)(item_kinds + 3120 * v1 + 3080);
        v32 = *((_QWORD *)this + 8);
        v33 = v13;
        v15 = v14 * 0.01;
        v16 = (float)(v14 * 0.01) + 0.4;
        v17 = v11 * v16;
        v18 = v12 * v16;
        v19 = v9 * v16;
        v26 = (_DWORD *)((char *)this + 24228);
        if ( *((_DWORD *)this + 6057) == 512 )
        {
          *(float *)&v32 = *(float *)&v32 - v19;
          *((float *)&v32 + 1) = *((float *)&v32 + 1) - v18;
          v20 = *(float *)&v33 - v17;
        }
        else
        {
          *(float *)&v32 = *(float *)&v32 + v19;
          *((float *)&v32 + 1) = v18 + *((float *)&v32 + 1);
          v20 = v17 + *(float *)&v33;
        }
        v30 = 0;
        v29 = 0;
        v31 = 0;
        *(float *)&v33 = v20;
        v27 = 1065353216;
        result = rglProximity_map_point<Agent *>::begin_search(
                   (int)&loc_56608 + cur_mission,
                   (float *)&v32,
                   (float *)&v27,
                   v28);
        v21 = v31;
        if ( v31 )
        {
          while ( 1 )
          {
            v24 = v21[1];
            if ( (Agent *)v24 != this
              && !*(_DWORD *)(v24 + 40)
              && Agent::is_friend(this, (const Agent *)v21[1]) == 1
              && (float)((float)((float)(*(float *)(v24 + 64) - *(float *)&v32)
                               * (float)(*(float *)(v24 + 64) - *(float *)&v32))
                       + (float)((float)(*(float *)(v24 + 68) - *((float *)&v32 + 1))
                               * (float)(*(float *)(v24 + 68) - *((float *)&v32 + 1)))) < (float)(v15 * v15) )
            {
              break;
            }
            v22 = 1;
            if ( v21 )
            {
              v21 = (int *)*v21;
              v22 = 0;
              v31 = v21;
              if ( v21 )
                continue;
            }
            v23 = v29;
            do
            {
              if ( (v22 & 1) == 0 )
              {
                if ( v23 == v28[2] )
                {
                  result = v30;
                  if ( v30 == v28[3] )
                    return result;
                  v29 = v28[0];
                  v30 = *(_DWORD *)((_BYTE *)&loc_5662C + cur_mission) & (v30 + 1);
                  v23 = v28[0];
                }
                else
                {
                  v23 = *(_DWORD *)((_BYTE *)&loc_56628 + cur_mission) & (v23 + 1);
                  v29 = v23;
                }
              }
              v21 = *(int **)(*(_DWORD *)(*(_DWORD *)((char *)&loc_56624 + cur_mission) + 4 * v23) + 4 * v30);
              v22 = 0;
              v31 = v21;
            }
            while ( !v21 );
          }
          v25 = *v26 & 0xFFFFE1FF;
          *v26 = v25;
          if ( Agent::check_attack_dir_validity(this, 0, 3) == 1 )
          {
            result = v25 | 0x800;
          }
          else
          {
            result = Agent::check_attack_dir_validity(this, 0, 0);
            if ( result != 1 )
              return result;
            result = v25 | 0x1000;
          }
          *v26 = result;
        }
      }
    }
  }
  return result;
}
