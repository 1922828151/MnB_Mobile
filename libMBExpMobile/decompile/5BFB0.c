/*
 * func-name: _ZN5Agent15ai_target_clearEiRi
 * func-address: 0x5bfb0
 * export-type: decompile
 * callers: 0x5ba50, 0x5fe0c, 0x65324
 * callees: 0x51040, 0x516b8, 0x51cac, 0x55468, 0x5a490, 0x5a688
 */

int __fastcall Agent::ai_target_clear(Agent *this, unsigned int a2, unsigned int *a3)
{
  float v5; // s0
  float v6; // s6
  float v7; // s2
  float v8; // s4
  float v9; // s18
  float v10; // s16
  float v11; // r0
  float v12; // s0
  float v13; // s2
  float v14; // r0
  int v15; // r7
  int v16; // r1
  int v17; // r1
  int v18; // r0
  rglBody_part *v19; // r2
  int v20; // r3
  rglBody_part **v21; // r1
  float v22; // s8
  int v23; // r0
  float v24; // s16
  float v25; // s20
  float v26; // s22
  int v27; // r0
  float v28; // s24
  float v29; // r0
  float v30; // s2
  float v31; // s26
  float v32; // s16
  float v33; // s20
  float v34; // s0
  float v35; // s2
  float v36; // s0
  float v37; // s22
  float v38; // r0
  unsigned int i; // r6
  int v40; // r0
  int v41; // r1
  float v42; // s20
  float v43; // s22
  float v44; // s29
  int v45; // r7
  float v46; // s0
  float v47; // s8
  float v48; // s18
  float v49; // s26
  float v50; // s25
  float v51; // s31
  float v52; // s22
  float v53; // r0
  float v54; // s19
  float v55; // s17
  float v56; // s30
  float v57; // s16
  float v58; // s2
  float v59; // s0
  float v60; // s0
  float v61; // s0
  float v62; // r4
  float v63; // s0
  float v64; // s0
  float v66; // [sp+4h] [bp-84h]
  float x; // [sp+Ch] [bp-7Ch]
  float v69; // [sp+14h] [bp-74h]
  float v70; // [sp+18h] [bp-70h]
  float v71; // [sp+1Ch] [bp-6Ch]

  *a3 = -1;
  if ( *((_DWORD *)this + 68) == -1 )
    goto LABEL_9;
  v5 = *((float *)this + 4);
  v6 = *((float *)this + 334);
  v7 = *((float *)this + 5);
  v8 = *((float *)this + 335);
  v9 = (float)(v6 * v5) + (float)(v7 * v8);
  v10 = (float)(v7 * v6) - (float)(v5 * v8);
  v11 = sqrtf((float)(v10 * v10) + (float)(v9 * v9));
  if ( v11 <= 0.0 )
  {
    v12 = 1.0;
    v13 = 0.0;
  }
  else
  {
    v12 = v9 / v11;
    v13 = v10 / v11;
  }
  v14 = atan2f(COERCE_FLOAT(LODWORD(v13) ^ 0x80000000), v12);
  v15 = 3;
  v16 = *((_DWORD *)this + 5795);
  if ( v16 >= 0 && v16 < *(_DWORD *)(*((_DWORD *)this + 232) + 4) )
  {
    v17 = (unsigned __int16)*(_DWORD *)(actions + 308 * v16 + 304) >> 12;
    if ( flt_3A1A40[2 * v17] <= v14 && v14 < flt_3A1A40[2 * v17 + 1] )
    {
LABEL_9:
      v15 = 0;
      v18 = *((_DWORD *)this + 5760);
      v19 = 0;
      if ( v18 >= 1 )
      {
        v20 = 0;
        v21 = (rglBody_part **)((char *)this + 22316);
        while ( *(v21 - 6) != (rglBody_part *)a2 )
        {
          ++v20;
          v21 += 12;
          v19 = 0;
          if ( v20 >= v18 )
            goto LABEL_16;
        }
        v19 = 0;
        if ( v20 != -1 )
          v19 = *v21;
      }
LABEL_16:
      if ( Agent::agent_is_visible(this, a2, v19) )
      {
        v22 = *((float *)this + 18);
        v23 = 24240 * (a2 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((a2 >> 2) & 0x3FFFFFFC));
        v24 = *(float *)(v23 + 72) - v22;
        if ( *((_BYTE *)this + 296) )
          v22 = 0.6;
        v25 = *(float *)(v23 + 64) - *((float *)this + 16);
        v26 = *(float *)(v23 + 68) - *((float *)this + 17);
        v27 = *(unsigned __int8 *)(v23 + 296);
        v28 = v24;
        if ( *((_BYTE *)this + 296) )
          v28 = v24 + v22;
        if ( v27 )
          v28 = v28 + -0.6;
        v29 = sqrtf((float)((float)(v25 * v25) + (float)(v26 * v26)) + (float)(v24 * v24));
        v30 = v29;
        if ( v29 <= 1.0e-10 )
        {
          v33 = 0.0;
          v32 = 1.0;
          v31 = 0.0;
        }
        else
        {
          v31 = v24 * (float)(1.0 / v29);
          v32 = v26 * (float)(1.0 / v29);
          v33 = v25 * (float)(1.0 / v29);
        }
        v66 = v29;
        x = Agent::get_shoot_speed(this);
        v34 = (float)(v30 * 5.1) / powf(x, 1.95);
        v35 = v28 / (float)(x * x);
        if ( v28 <= 0.0 )
        {
          v36 = v34 + (float)(v35 * 0.2);
          if ( v36 < 0.0 )
            v36 = 0.0;
        }
        else
        {
          v36 = v34 + v35;
        }
        v70 = 1.0;
        if ( v36 > 1.0 )
          v36 = 1.0;
        v37 = (float)(v31 + v36) * 0.1;
        v38 = sqrtf((float)((float)(v32 * v32) + (float)(v33 * v33)) + (float)(v37 * v37));
        if ( v38 <= 1.0e-10 )
        {
          v69 = 0.0;
          v71 = 0.0;
        }
        else
        {
          v71 = v37 * (float)(1.0 / v38);
          v70 = v32 * (float)(1.0 / v38);
          v69 = v33 * (float)(1.0 / v38);
        }
        i = 0;
        v40 = cur_mission;
        v41 = *(_DWORD *)(cur_mission + 4);
        if ( v41 >= 1 )
        {
          for ( i = 0; (int)i < v41; ++i )
          {
            if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
              break;
          }
        }
        if ( (int)i >= v41 )
        {
          v44 = 0.0;
        }
        else
        {
          v42 = 0.0;
          v43 = 0.2;
          v44 = 0.0;
LABEL_42:
          v45 = 24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(v40 + 24) + ((i >> 2) & 0x3FFFFFFC));
          if ( *(_DWORD *)(v45 + 40) )
          {
            v46 = v42;
          }
          else if ( Agent::is_friend(this, (const Agent *)v45) == 1 )
          {
            if ( *(_DWORD *)(v45 + 48) == 1 )
            {
              if ( *(_DWORD *)(v45 + 8) == *((_DWORD *)this + 2) )
              {
                v46 = v42;
              }
              else
              {
                v47 = *((float *)this + 18);
                v48 = v43;
                v49 = *(float *)(v45 + 72) - v47;
                v50 = *(float *)(v45 + 64) - *((float *)this + 16);
                if ( *((_BYTE *)this + 296) )
                  v47 = 0.6;
                v51 = *(float *)(v45 + 68) - *((float *)this + 17);
                v52 = v49;
                if ( *((_BYTE *)this + 296) )
                  v52 = v49 + v47;
                if ( *(_BYTE *)(v45 + 296) )
                  v52 = v52 + -0.6;
                v53 = sqrtf((float)((float)(v50 * v50) + (float)(v51 * v51)) + (float)(v49 * v49));
                v54 = 1.0;
                v55 = 0.0;
                v56 = 0.0;
                v57 = v53;
                if ( v53 > 1.0e-10 )
                {
                  v56 = v49 * (float)(1.0 / v53);
                  v54 = v51 * (float)(1.0 / v53);
                  v55 = v50 * (float)(1.0 / v53);
                }
                v58 = v52 / (float)(x * x);
                v59 = (float)(v53 * 5.1) / powf(x, 1.95);
                if ( v52 <= 0.0 )
                {
                  v43 = v48;
                  v60 = v59 + (float)(v58 * v48);
                  if ( v60 < 0.0 )
                    v60 = 0.0;
                }
                else
                {
                  v60 = v59 + v58;
                  v43 = v48;
                }
                if ( v60 > 1.0 )
                  v60 = 1.0;
                v61 = (float)((float)(v70 * v54) + (float)(v69 * v55))
                    + (float)(v71 * (float)((float)(v56 + v60) * 0.1));
                if ( v61 <= v43 )
                {
                  v46 = v42;
                }
                else
                {
                  v62 = sqrtf(1.0 - (float)(v61 * v61));
                  v63 = v62
                      - (float)((float)((float)(sqrtf(
                                                  (float)((float)(*(float *)(v45 + 23568) * *(float *)(v45 + 23568))
                                                        + (float)(*(float *)(v45 + 23572) * *(float *)(v45 + 23572)))
                                                + (float)(*(float *)(v45 + 23576) * *(float *)(v45 + 23576)))
                                              * 0.4)
                                      + 0.4)
                              / (float)(v57 + v43));
                  if ( v63 < 0.0 )
                    v63 = 0.0;
                  if ( v57 > v66 )
                    v63 = v63 * (float)((float)((float)((float)(v57 - v66) + 25.0) * 1.3) / 25.0);
                  v64 = (float)(0.3 - v63) / 0.3;
                  if ( v64 < 0.01 )
                    v64 = 0.0;
                  v46 = (float)(v64 * v64) * (float)(v64 * v64);
                  if ( v46 <= 0.7 )
                  {
                    v46 = v42;
                  }
                  else
                  {
                    v44 = v44 + v46;
                    if ( v46 > v42 )
                      *a3 = i;
                    else
                      v46 = v42;
                  }
                }
              }
            }
            else
            {
              v46 = v42;
            }
          }
          else
          {
            v46 = v42;
          }
          v40 = cur_mission;
          while ( (signed int)++i < *(_DWORD *)(cur_mission + 4) )
          {
            if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
            {
              v42 = v46;
              goto LABEL_42;
            }
          }
        }
        v15 = 1;
        if ( v44 > 0.9 )
          return 2;
      }
    }
  }
  return v15;
}
