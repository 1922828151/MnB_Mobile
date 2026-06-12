/*
 * func-name: _ZN5Agent28handle_combat_actions_defendEv
 * func-address: 0x892ec
 * export-type: decompile
 * callers: 0x8fac0
 * callees: 0x51de4, 0x753c8, 0x82b08, 0x88c74, 0x88f98, 0xec1e4
 */

float __fastcall Agent::handle_combat_actions_defend(Agent *this)
{
  int v2; // r10
  int v3; // r8
  int v4; // r5
  int v5; // r6
  float result; // r0
  int v7; // r2
  int v8; // r1
  unsigned int v9; // r1
  int v10; // r1
  unsigned int v11; // kr00_4
  int v12; // r1
  _DWORD *v13; // r7
  float **v14; // r5
  int v15; // r6
  int *v16; // r2
  float v17; // s16
  int v18; // r1
  float v19; // s0
  int v20; // r1
  int *v21; // r1
  int v22; // r2
  bool v23; // zf
  bool v24; // fzf
  bool v25; // fnf
  int v26; // r3
  int base_action; // r5
  int v28; // r1
  int v29; // r1
  int v30; // r2
  bool v31; // nf
  int v32; // [sp+4h] [bp-5Ch] BYREF
  int v33; // [sp+8h] [bp-58h] BYREF
  int v34; // [sp+Ch] [bp-54h] BYREF
  int v35; // [sp+10h] [bp-50h] BYREF
  int v36; // [sp+14h] [bp-4Ch] BYREF
  int v37; // [sp+18h] [bp-48h] BYREF
  int v38; // [sp+1Ch] [bp-44h] BYREF
  int v39; // [sp+20h] [bp-40h] BYREF
  int v40; // [sp+24h] [bp-3Ch] BYREF
  int v41; // [sp+28h] [bp-38h] BYREF
  int v42; // [sp+2Ch] [bp-34h] BYREF
  int v43; // [sp+30h] [bp-30h] BYREF
  int v44; // [sp+34h] [bp-2Ch] BYREF

  v2 = *((_DWORD *)this + 6057);
  v3 = v2 & 0x3E000;
  if ( (v2 & 0x3E000) != 0 )
  {
    v4 = *((_DWORD *)this + 305);
    if ( v4 >= 0 && (v5 = *((_DWORD *)this + 2 * v4 + 281), v5 >= 0) && !*((_DWORD *)this + 308)
      || (v4 = *((_DWORD *)this + 304), LODWORD(result) = 1, v4 >= 0)
      && (v5 = *((_DWORD *)this + 2 * v4 + 281), v5 >= 0) )
    {
      if ( (*(_BYTE *)(item_kinds + 3120 * v5 + 3020) & 8) != 0 )
      {
        v7 = *(_DWORD *)(item_kinds + 3120 * v5 + 3056);
        v8 = 0;
        if ( v7 )
        {
          v9 = HIBYTE(*((_DWORD *)this + 2 * v4 + 282));
          if ( v9 > 0xC )
          {
            v11 = v9 - 13;
            v8 = *(_DWORD *)(item_kinds + 3120 * v5 + 3056);
            switch ( v11 )
            {
              case 0u:
                v8 = v7 + 3;
                break;
              case 1u:
              case 2u:
              case 3u:
                break;
              case 4u:
                v8 = v7 + 1;
                break;
              case 5u:
                v8 = v7 - 2;
                break;
              case 6u:
                goto LABEL_18;
              default:
                v8 = *(_DWORD *)(item_kinds + 3120 * v5 + 3056);
                break;
            }
          }
          else if ( v9 == 3 )
          {
LABEL_18:
            v8 = v7 - 3;
          }
          else
          {
            v8 = *(_DWORD *)(item_kinds + 3120 * v5 + 3056);
          }
        }
        LODWORD(result) = (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 146)]
                                                 - *((_QWORD *)this + 74))
                                / 100000.0) > (float)(8.0 / (float)v8);
      }
      else
      {
        LODWORD(result) = 1;
      }
    }
  }
  else
  {
    v10 = rgl_cur_msec[2 * *((_DWORD *)this + 146) + 1];
    *((_DWORD *)this + 148) = rgl_cur_msec[2 * *((_DWORD *)this + 146)];
    result = 0.0;
    *((_DWORD *)this + 149) = v10;
  }
  v13 = (_DWORD *)((char *)this + 23192);
  v12 = *((_DWORD *)this + 5798);
  if ( v12 == 2 )
  {
    if ( LODWORD(result) != 1 )
    {
      v34 = 1;
      Agent::set_action_channel(this, &v34, (int *)this + 5806);
      *v13 = 0;
      *((_DWORD *)this + 5797) = 0;
      result = *(float *)&rgl_cur_msec[2 * *((_DWORD *)this + 194) + 1];
      *((_DWORD *)this + 196) = rgl_cur_msec[2 * *((_DWORD *)this + 194)];
      *((float *)this + 197) = result;
      return result;
    }
    v16 = (int *)((char *)this + 23224);
    result = *((float *)this + 5806);
    if ( *((_DWORD *)this + 220) == LODWORD(result) )
    {
      v17 = *((float *)this + 227);
      if ( v17 < 0.99 )
      {
        if ( (v2 & 0x20000) != 0 )
          return result;
        LODWORD(result) = (char *)this + 23220;
        v18 = *((_DWORD *)this + 5807);
        if ( v18 == *((_DWORD *)this + 5805) )
          return result;
        *(_DWORD *)LODWORD(result) = v18;
        *v16 = *((_DWORD *)this + 5808);
        v36 = 1;
        result = COERCE_FLOAT(Agent::set_action_channel(this, &v36, v16));
        v19 = 0.85;
        goto LABEL_55;
      }
    }
    v21 = &v35;
    v35 = 1;
    return COERCE_FLOAT(Agent::set_action_channel(this, v21, v16));
  }
  if ( v12 == 1 )
  {
    v14 = (float **)((char *)this + 23220);
    v15 = *((_DWORD *)this + 220);
    if ( v15 != *((_DWORD *)this + 5805) )
    {
      LODWORD(result) = 2;
      *v13 = 2;
      return result;
    }
    LODWORD(result) = (char *)this + 23196;
    if ( v3 )
    {
      result = *(float *)LODWORD(result);
      if ( result != 0.0 )
      {
        *((_DWORD *)this + 5797) = 0;
        v39 = 1;
        v38 = -15;
        Agent::set_action_channel(this, &v39, &v38);
        return COERCE_FLOAT(Agent::start_parry_action(this, *v14));
      }
    }
    else
    {
      *(_DWORD *)LODWORD(result) = 1;
    }
    v17 = *((float *)this + 227);
    if ( v17 > 0.4 )
    {
      if ( v3 )
      {
        LODWORD(result) = 1692;
        if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
          goto LABEL_47;
        v22 = *((_DWORD *)this + 152);
        v23 = v22 == 0;
        if ( !v22 )
          v23 = (v2 & 0x80000) == 0;
        if ( !v23 )
        {
LABEL_47:
          *v13 = 2;
          if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
            *((_DWORD *)this + 6057) = v2 | 0x80000;
          result = 0.4;
          *((_DWORD *)this + 227) = 1053609165;
        }
        return result;
      }
      v24 = v17 == 0.99;
      v25 = v17 < 0.99;
      goto LABEL_75;
    }
    if ( (v2 & 0x20000) != 0 )
      return result;
    result = *((float *)this + 5807);
    if ( LODWORD(result) == v15 )
      return result;
    *(float *)v14 = result;
    *((_DWORD *)this + 5806) = *((_DWORD *)this + 5808);
    v37 = 1;
    result = COERCE_FLOAT(Agent::set_action_channel(this, &v37, (int *)this + 5805));
    v19 = 0.5;
LABEL_55:
    *((float *)this + 230) = v17 * v19;
    return result;
  }
  if ( v12 )
    return result;
  v15 = *((_DWORD *)this + 220);
  v20 = 0;
  if ( v15 >= 0 )
  {
    v20 = -1;
    if ( (unsigned int)v15 >> 1 > 0xEE )
    {
      switch ( v15 )
      {
        case 478:
        case 484:
        case 489:
LABEL_51:
          v20 = 0;
          break;
        case 479:
        case 485:
        case 490:
LABEL_56:
          v20 = 1;
          break;
        default:
          break;
      }
    }
    else
    {
      switch ( v15 )
      {
        case 200:
        case 205:
        case 210:
        case 215:
        case 220:
        case 225:
        case 230:
        case 235:
        case 240:
        case 245:
        case 250:
        case 255:
        case 260:
        case 265:
        case 270:
        case 275:
        case 280:
        case 285:
        case 290:
        case 295:
        case 300:
        case 305:
          goto LABEL_51;
        case 201:
        case 206:
        case 211:
        case 216:
        case 221:
        case 226:
        case 231:
        case 236:
        case 241:
        case 246:
        case 251:
        case 256:
        case 261:
        case 266:
        case 271:
        case 276:
        case 281:
        case 286:
        case 291:
        case 296:
        case 301:
        case 306:
          goto LABEL_56;
        default:
          break;
      }
    }
  }
  if ( v3 )
  {
    if ( !((v20 != 1) | LODWORD(result)) )
      goto LABEL_73;
  }
  else if ( LODWORD(result) != 1 )
  {
LABEL_73:
    result = (float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 194)] - *((_QWORD *)this + 98));
    v24 = (float)(result / 100000.0) == 0.5;
    v25 = (float)(result / 100000.0) < 0.5;
LABEL_75:
    if ( !v25 && !v24 )
    {
      result = 0.0;
      *v13 = 0;
      if ( v15 >= 0 )
      {
        LODWORD(result) = v15 - 310;
        switch ( v15 )
        {
          case 310:
          case 311:
          case 312:
          case 319:
          case 320:
          case 321:
          case 324:
          case 325:
          case 326:
          case 329:
          case 330:
          case 331:
          case 334:
          case 335:
          case 336:
          case 339:
          case 340:
          case 341:
          case 344:
          case 345:
          case 346:
          case 349:
          case 350:
          case 351:
          case 354:
          case 355:
          case 356:
          case 359:
          case 360:
          case 361:
          case 364:
          case 365:
          case 366:
          case 369:
          case 370:
          case 371:
          case 374:
          case 375:
          case 376:
          case 379:
          case 380:
          case 381:
            v21 = &v33;
            v16 = &v32;
            v33 = 1;
            v32 = -15;
            return COERCE_FLOAT(Agent::set_action_channel(this, v21, v16));
          default:
            return result;
        }
      }
    }
    return result;
  }
  if ( v20 != 1 )
    goto LABEL_92;
  result = COERCE_FLOAT(&flt_89D30);
  if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
    result = COERCE_FLOAT(&flt_89D34);
  if ( *((float *)this + 227) <= *(float *)LODWORD(result) )
  {
    result = *((float *)this + 101);
    if ( result == 0.0 )
    {
      result = *((float *)this + 99);
      if ( result == 0.0 )
      {
        result = *((float *)this + 100);
        if ( result == 0.0 )
        {
LABEL_92:
          if ( *((_DWORD *)this + 152) != 1 && ((v2 & 0x20000) == 0 || off_7B8FDC && dword_3D9734) )
          {
            result = *((float *)this + 5807);
            *((float *)this + 5805) = result;
            *((_DWORD *)this + 5806) = *((_DWORD *)this + 5808);
          }
          else
          {
            v44 = 0;
            v43 = (unsigned int)Agent::get_defend_movement_flag(this, &v44) & 0x3E000;
            Agent::get_defend_action(this, &v43, (int *)this + 5805, (int *)this + 5806);
            result = *((float *)this + 5805);
          }
          if ( result != NAN )
          {
            LODWORD(result) = *((_DWORD *)this + 225) & 0xFF0;
            if ( LODWORD(result) <= 0xF )
            {
              *v13 = 2;
              *((_DWORD *)this + 5797) = 0;
              v42 = 1;
              Agent::set_action_channel(this, &v42, (int *)this + 5806);
              v26 = rgl_cur_msec[2 * *((_DWORD *)this + 194)];
              *((_DWORD *)this + 197) = rgl_cur_msec[2 * *((_DWORD *)this + 194) + 1];
              *((_DWORD *)this + 196) = v26;
              *((_DWORD *)this + 200) = 0;
              base_action = Mission::get_base_action((Mission *)cur_mission, *((_DWORD *)this + 220));
              result = COERCE_FLOAT(Mission::get_base_action((Mission *)cur_mission, *((_DWORD *)this + 5806)));
              if ( LODWORD(result) != base_action )
              {
                result = *(float *)&rgl_cur_msec[2 * *((_DWORD *)this + 190)];
                v28 = rgl_cur_msec[2 * *((_DWORD *)this + 190) + 1];
                *((float *)this + 192) = result;
                *((_DWORD *)this + 193) = v28;
              }
              return result;
            }
          }
          v29 = *((_DWORD *)this + 304);
          if ( v29 >= 0 )
          {
            LODWORD(result) = (char *)this + 8 * v29;
            v30 = *(_DWORD *)(LODWORD(result) + 1124);
            v31 = v30 < 0;
            if ( v30 >= 0 )
            {
              result = *(float *)(LODWORD(result) + 1124);
              v31 = result < 0.0;
            }
            if ( !v31 )
            {
              if ( *((_DWORD *)this + v29 + 309) )
                LODWORD(result) += (*(_DWORD *)(item_kinds + 3120 * LODWORD(result) + 3016) >> 29) & 1;
              LODWORD(result) = *(unsigned __int8 *)(item_kinds + 3120 * LODWORD(result) + 3016) - 2;
              if ( LODWORD(result) <= 2 )
              {
                LODWORD(result) = (char *)this + 23188;
                if ( (unsigned int)(*((_DWORD *)this + 5797) - 1) <= 1 && (*((_DWORD *)this + 225) & 0xFF0u) <= 0xF )
                {
                  v16 = &v40;
                  *(_DWORD *)LODWORD(result) = 0;
                  v41 = 1;
                  v40 = -536870927;
                  v21 = &v41;
                  return COERCE_FLOAT(Agent::set_action_channel(this, v21, v16));
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
