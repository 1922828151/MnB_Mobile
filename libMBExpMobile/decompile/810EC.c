/*
 * func-name: _ZNK5Agent18get_attacker_agentEv
 * func-address: 0x810ec
 * export-type: decompile
 * callers: 0x88f98
 * callees: 0x516b8, 0x559d8
 */

int __fastcall Agent::get_attacker_agent(Agent *this)
{
  unsigned int i; // r7
  int v3; // r0
  int v4; // r2
  int v5; // r5
  float v6; // s26
  int v7; // r6
  int v8; // r10
  _BOOL4 is_enemy; // r0
  bool v10; // zf
  float v11; // s28
  float v12; // s30
  float v13; // s17
  float v14; // r0
  float v15; // s2
  float v16; // s4
  float v17; // s0
  float v18; // s10
  float v19; // s6
  float v20; // s10
  float v21; // s8
  float v22; // s2
  float v23; // s0
  float v24; // s0
  float *v26; // [sp+4h] [bp-74h]
  float *v27; // [sp+8h] [bp-70h]
  float *v28; // [sp+Ch] [bp-6Ch]

  i = 0;
  v3 = cur_mission;
  v4 = *(_DWORD *)(cur_mission + 4);
  if ( v4 >= 1 )
  {
    for ( i = 0; (int)i < v4; ++i )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  v5 = -1;
  if ( (int)i < v4 )
  {
    v28 = (float *)((char *)this + 24208);
    v27 = (float *)((char *)this + 24204);
    v26 = (float *)((char *)this + 24200);
    v6 = 0.0;
    v5 = -1;
LABEL_7:
    v7 = 24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(v3 + 24) + ((i >> 2) & 0x3FFFFFFC));
    v8 = *(_DWORD *)(v7 + 880);
    if ( v8 >= 0 )
    {
      is_enemy = Agent::is_enemy(this, (_DWORD *)v7);
      v10 = is_enemy;
      if ( is_enemy )
        v10 = *(_DWORD *)(v7 + 48) == 1;
      if ( v10 )
      {
        if ( (unsigned int)v8 >> 1 > 0xEE )
        {
          if ( (unsigned int)(v8 - 478) <= 0xC && ((1 << (v8 + 34)) & 0x18C3) != 0 )
          {
LABEL_16:
            v11 = *(float *)(v7 + 64) - *((float *)this + 16);
            v12 = *(float *)(v7 + 68) - *((float *)this + 17);
            v13 = *(float *)(v7 + 72) - *((float *)this + 18);
            v14 = sqrtf((float)((float)(v11 * v11) + (float)(v12 * v12)) + (float)(v13 * v13));
            v15 = 1.0;
            v16 = 0.0;
            v17 = 0.0;
            if ( v14 > 1.0e-10 )
            {
              v17 = v13 * (float)(1.0 / v14);
              v15 = v12 * (float)(1.0 / v14);
              v16 = v11 * (float)(1.0 / v14);
            }
            v18 = (float)((float)((float)(v16 * *v26) + (float)(v15 * *v27)) + (float)(v17 * *v28)) + 0.8;
            v19 = 0.0;
            if ( v18 >= 0.0 )
            {
              v19 = (float)((float)((float)(v16 * *v26) + (float)(v15 * *v27)) + (float)(v17 * *v28)) + 0.8;
              if ( v18 > 1.0 )
                v19 = 1.0;
            }
            v20 = 1.0 / (float)(v14 + 0.5);
            v21 = 0.0;
            if ( v20 >= 0.0 )
            {
              v21 = 1.0 / (float)(v14 + 0.5);
              if ( v20 > 1.0 )
                v21 = 1.0;
            }
            v22 = 0.5
                - (float)((float)((float)(v16 * *(float *)(v7 + 24200)) + (float)(v15 * *(float *)(v7 + 24204)))
                        + (float)(v17 * *(float *)(v7 + 24208)));
            v23 = 0.0;
            if ( v22 >= 0.0 )
            {
              v23 = v22;
              if ( v22 > 1.0 )
                v23 = 1.0;
            }
            v24 = (float)(v19 * v21) * v23;
            if ( v24 > v6 )
            {
              v6 = v24;
              v5 = i;
            }
          }
        }
        else
        {
          switch ( v8 )
          {
            case 200:
            case 201:
            case 205:
            case 206:
            case 210:
            case 211:
            case 215:
            case 216:
            case 220:
            case 221:
            case 225:
            case 226:
            case 230:
            case 231:
            case 235:
            case 236:
            case 240:
            case 241:
            case 245:
            case 246:
            case 250:
            case 251:
            case 255:
            case 256:
            case 260:
            case 261:
            case 265:
            case 266:
            case 270:
            case 271:
            case 275:
            case 276:
            case 280:
            case 281:
            case 285:
            case 286:
            case 290:
            case 291:
            case 295:
            case 296:
            case 300:
            case 301:
            case 305:
            case 306:
              goto LABEL_16;
            default:
              break;
          }
        }
      }
    }
    v3 = cur_mission;
    while ( (signed int)++i < *(_DWORD *)(cur_mission + 4) )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_7;
    }
  }
  return v5;
}
