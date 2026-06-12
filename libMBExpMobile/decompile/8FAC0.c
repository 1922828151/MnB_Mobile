/*
 * func-name: _ZN5Agent21handle_combat_actionsERKf
 * func-address: 0x8fac0
 * export-type: decompile
 * callers: 0x95c68
 * callees: 0x6e824, 0x753c8, 0x892ec, 0x89e78, 0x89fb4, 0x8a2a0, 0x8c3c0, 0x8f878, 0x2086e0, 0x20ba38
 */

unsigned int __fastcall Agent::handle_combat_actions(Agent *this, float *a2)
{
  int v4; // r1
  bool v5; // zf
  bool v6; // zf
  unsigned int v7; // r0
  int v8; // r1
  float v9; // s0
  float v10; // s0
  int v11; // r1
  int v12; // r2
  int v13; // r3
  int v14; // r7
  int v15; // r1
  bool v16; // zf
  int v17; // r0
  int v18; // r10
  char *v19; // r1
  int v20; // r2
  bool v21; // cc
  int v22; // r6
  int v23; // r4
  int v24; // r5
  int v25; // r0
  int v26; // r1
  _QWORD *v27; // r0
  __int64 v28; // d16
  __int64 v29; // d17
  __int64 v30; // d18
  __int64 v31; // d19
  __int64 v32; // d20
  __int64 v33; // d21
  __int64 v34; // d23
  _QWORD *v35; // r1
  _QWORD *v36; // r1
  _QWORD *v37; // r1
  int v38; // r8
  __int64 v39; // d16
  __int64 v40; // d17
  __int64 v41; // d18
  __int64 v42; // d19
  __int64 v43; // d20
  __int64 v44; // d21
  __int64 v45; // d23
  _QWORD *v46; // r0
  _QWORD *v47; // r0
  _QWORD *v48; // r0
  _QWORD *v49; // r0
  unsigned int v50; // r0
  int v51; // r1
  __int64 v52; // d16
  __int64 v53; // d17
  __int64 v54; // d20
  __int64 v55; // d21
  __int64 v56; // d18
  __int64 v57; // d19
  __int64 v58; // d23
  int v59; // r1
  int v60; // r4
  int v61; // r0
  unsigned __int8 *v62; // r4
  int v63; // t1
  const float *v64; // r1
  unsigned int v65; // r0
  unsigned int v66; // r0
  int v67; // r1
  unsigned int result; // r0
  unsigned int v69; // r0
  float *v70; // [sp+4h] [bp-B4h]
  _QWORD v71[8]; // [sp+8h] [bp-B0h] BYREF
  int v72; // [sp+48h] [bp-70h] BYREF
  int v73; // [sp+4Ch] [bp-6Ch] BYREF
  _QWORD v74[13]; // [sp+50h] [bp-68h] BYREF

  v4 = *((_DWORD *)this + 152);
  v5 = v4 == 2;
  if ( v4 == 2 )
    v5 = off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1);
  if ( v5 )
    goto LABEL_7;
  v6 = v4 == 1;
  if ( v4 != 1 )
    v6 = off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1);
  if ( !v6 )
LABEL_7:
    Agent::check_attack_defense_direction(this);
  v7 = *((_DWORD *)this + 220);
  if ( v7 <= 0x13E )
  {
    v8 = 310;
    goto LABEL_14;
  }
  if ( v7 > 0x17A )
  {
    v8 = 379;
  }
  else
  {
    if ( v7 >> 2 <= 0x50 )
    {
      v8 = 319;
      goto LABEL_14;
    }
    if ( v7 <= 0x148 )
    {
      if ( v7 != 324 )
        goto LABEL_30;
      goto LABEL_27;
    }
    if ( v7 >> 1 > 0xBA )
    {
      v8 = 374;
    }
    else if ( v7 >> 1 > 0xA6 )
    {
      if ( v7 > 0x152 )
      {
        if ( v7 - 339 > 0x1E || ((1 << (v7 - 83)) & 0x42108421) == 0 )
          goto LABEL_30;
LABEL_27:
        v9 = *((float *)this + 5812) + (float)(*a2 * 3.0);
        *((float *)this + 5812) = v9;
        if ( v9 > 1.0 )
          *((_DWORD *)this + 5812) = 1065353216;
LABEL_33:
        v11 = -1;
        if ( v7 >> 1 > 0xEE )
        {
          switch ( v7 )
          {
            case 0x1DEu:
            case 0x1E4u:
            case 0x1E9u:
LABEL_36:
              v11 = 0;
              break;
            case 0x1DFu:
            case 0x1E5u:
            case 0x1EAu:
LABEL_38:
              v11 = 1;
              break;
            default:
              break;
          }
        }
        else
        {
          switch ( v7 )
          {
            case 0xC8u:
            case 0xCDu:
            case 0xD2u:
            case 0xD7u:
            case 0xDCu:
            case 0xE1u:
            case 0xE6u:
            case 0xEBu:
            case 0xF0u:
            case 0xF5u:
            case 0xFAu:
            case 0xFFu:
            case 0x104u:
            case 0x109u:
            case 0x10Eu:
            case 0x113u:
            case 0x118u:
            case 0x11Du:
            case 0x122u:
            case 0x127u:
            case 0x12Cu:
            case 0x131u:
              goto LABEL_36;
            case 0xC9u:
            case 0xCEu:
            case 0xD3u:
            case 0xD8u:
            case 0xDDu:
            case 0xE2u:
            case 0xE7u:
            case 0xECu:
            case 0xF1u:
            case 0xF6u:
            case 0xFBu:
            case 0x100u:
            case 0x105u:
            case 0x10Au:
            case 0x10Fu:
            case 0x114u:
            case 0x119u:
            case 0x11Eu:
            case 0x123u:
            case 0x128u:
            case 0x12Du:
            case 0x132u:
              goto LABEL_38;
            default:
              break;
          }
        }
        v13 = -1;
        v12 = 1;
        switch ( v7 )
        {
          case 0x136u:
          case 0x137u:
          case 0x138u:
          case 0x13Fu:
          case 0x140u:
          case 0x141u:
            v13 = 5;
            break;
          case 0x144u:
          case 0x145u:
          case 0x146u:
          case 0x158u:
          case 0x159u:
          case 0x15Au:
          case 0x16Cu:
          case 0x16Du:
          case 0x16Eu:
            v13 = 0;
            break;
          case 0x149u:
          case 0x14Au:
          case 0x14Bu:
          case 0x15Du:
          case 0x15Eu:
          case 0x15Fu:
          case 0x171u:
          case 0x172u:
          case 0x173u:
            v13 = 3;
            break;
          case 0x14Eu:
          case 0x14Fu:
          case 0x150u:
          case 0x162u:
          case 0x163u:
          case 0x164u:
          case 0x176u:
          case 0x177u:
          case 0x178u:
            v12 = 1;
            v13 = 1;
            break;
          case 0x153u:
          case 0x154u:
          case 0x155u:
          case 0x167u:
          case 0x168u:
          case 0x169u:
          case 0x17Bu:
          case 0x17Cu:
          case 0x17Du:
            v13 = 2;
            break;
          default:
            goto LABEL_45;
        }
        goto LABEL_45;
      }
      v8 = 334;
    }
    else
    {
      v8 = 329;
    }
  }
LABEL_14:
  if ( v7 == v8 )
    goto LABEL_27;
LABEL_30:
  v10 = *((float *)this + 5812) + (float)(*a2 * -3.0);
  if ( v10 < 0.0 )
    v10 = 0.0;
  *((float *)this + 5812) = v10;
  if ( (v7 & 0x80000000) == 0 )
    goto LABEL_33;
  v12 = 0;
  v11 = -1;
  v13 = -1;
LABEL_45:
  if ( (*((_DWORD *)this + 213) & 0xFFFu) >= 0x21 )
  {
    v14 = *((_DWORD *)this + 208);
    if ( v14 >= 0 && (*(_BYTE *)(**((_DWORD **)this + 232) + 308 * v14 + 153) & 4) != 0 )
      goto LABEL_60;
  }
  if ( (*((_WORD *)this + 450) & 0xFC0) != 0 )
    goto LABEL_60;
  if ( (unsigned int)(*((_DWORD *)this + 208) - 20) > 4 )
    goto LABEL_70;
  if ( v11 == 1 )
  {
LABEL_60:
    *((_DWORD *)this + 5798) = 0;
    if ( v12 != 1 || (*((_DWORD *)this + 225) & 0xFC0u) > 0x3F )
      goto LABEL_148;
    if ( v7 >> 1 > 0xEE )
    {
      v50 = v7 - 478;
      if ( v50 > 0xB || ((1 << v50) & 0x841) == 0 )
        goto LABEL_147;
      goto LABEL_146;
    }
    if ( v7 > 0x130 )
    {
      v51 = 305;
    }
    else
    {
      if ( v7 >> 2 > 0x4A )
      {
        if ( v7 != 300 )
          goto LABEL_147;
        goto LABEL_146;
      }
      if ( v7 > 0x126 )
      {
        v51 = 295;
      }
      else if ( v7 >> 1 > 0x90 )
      {
        v51 = 290;
      }
      else
      {
        if ( v7 <= 0xCC )
        {
          if ( v7 != 200 )
          {
LABEL_147:
            v73 = 1;
            v72 = -64;
            Agent::set_action_channel(this, &v73, &v72);
LABEL_148:
            result = 23188;
            *((_DWORD *)this + 5797) = 0;
            return result;
          }
LABEL_146:
          result = *((_DWORD *)this + 208) - 20;
          if ( result < 5 )
            return result;
          goto LABEL_147;
        }
        if ( v7 <= 0xD1 )
        {
          if ( v7 != 205 )
            goto LABEL_147;
          goto LABEL_146;
        }
        if ( v7 > 0x11C )
        {
          v51 = 285;
        }
        else
        {
          if ( v7 <= 0xD6 )
          {
            if ( v7 != 210 )
              goto LABEL_147;
            goto LABEL_146;
          }
          if ( v7 <= 0xDB )
          {
            if ( v7 != 215 )
              goto LABEL_147;
            goto LABEL_146;
          }
          if ( v7 >> 3 > 0x22 )
          {
            if ( v7 != 280 )
              goto LABEL_147;
            goto LABEL_146;
          }
          if ( v7 <= 0xE0 )
          {
            if ( v7 != 220 )
              goto LABEL_147;
            goto LABEL_146;
          }
          if ( v7 <= 0xE5 )
          {
            if ( v7 != 225 )
              goto LABEL_147;
            goto LABEL_146;
          }
          if ( v7 <= 0x112 )
          {
            if ( v7 > 0xEA )
            {
              if ( v7 > 0xEF )
              {
                v69 = v7 - 240;
                if ( v69 > 0x1E || ((1 << v69) & 0x42108421) == 0 )
                  goto LABEL_147;
              }
              else if ( v7 != 235 )
              {
                goto LABEL_147;
              }
            }
            else if ( v7 != 230 )
            {
              goto LABEL_147;
            }
            goto LABEL_146;
          }
          v51 = 275;
        }
      }
    }
    if ( v7 != v51 )
      goto LABEL_147;
    goto LABEL_146;
  }
  v15 = *((_DWORD *)this + 305);
  if ( v15 >= 0 && *((int *)this + 2 * v15 + 281) >= 0 && !*((_DWORD *)this + 308) )
  {
    v16 = v13 == 0;
    if ( v13 )
      v16 = v13 == 5;
    if ( !v16 )
      goto LABEL_70;
    goto LABEL_60;
  }
  if ( !v13 )
    goto LABEL_60;
LABEL_70:
  v17 = *((_DWORD *)this + 304);
  v18 = -1;
  v70 = a2;
  if ( v17 >= 0 )
  {
    v19 = (char *)this + 8 * v17;
    v20 = *((_DWORD *)v19 + 281);
    v21 = v20 < 0;
    if ( v20 >= 0 )
    {
      v18 = *((_DWORD *)v19 + 281);
      v21 = v18 < 0;
    }
    if ( !v21 && *((_DWORD *)this + v17 + 309) )
      v18 += (*(_DWORD *)(item_kinds + 3120 * v18 + 3016) >> 29) & 1;
  }
  if ( !*((_DWORD *)this + 10) )
  {
    v22 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
    if ( !*(_BYTE *)(v22 + 88) )
    {
      if ( *(_DWORD *)(v22 + 112) )
      {
        if ( *(int *)v22 >= 1 )
        {
          v23 = 0;
          v24 = 504;
          do
          {
            v25 = *(_DWORD *)(v22 + 4);
            v26 = *(_DWORD *)(v25 + v24);
            if ( v26 == -1 )
            {
              v27 = (_QWORD *)(v25 + v24);
              v28 = *(_QWORD *)((char *)v27 - 404);
              v29 = *(_QWORD *)((char *)v27 - 396);
              v30 = *(_QWORD *)((char *)v27 - 420);
              v31 = *(_QWORD *)((char *)v27 - 412);
              v32 = *(_QWORD *)((char *)v27 - 436);
              v33 = *(_QWORD *)((char *)v27 - 428);
              v34 = *(_QWORD *)((char *)v27 - 380);
              v35 = (_QWORD *)((char *)v27 - 324);
              *v35 = *(_QWORD *)((char *)v27 - 388);
              v35[1] = v34;
              v36 = (_QWORD *)((char *)v27 - 340);
              *v36 = v28;
              v36[1] = v29;
              v37 = (_QWORD *)((char *)v27 - 356);
              v27 = (_QWORD *)((char *)v27 - 372);
              *v37 = v30;
              v37[1] = v31;
              *v27 = v32;
              v27[1] = v33;
            }
            else
            {
              v38 = v25 + v24;
              rglMatrix_frame::transform_to_parent(
                (float *)v74,
                (float *)(v25 + 532 * v26 + 132),
                (float *)(v25 + v24 - 436));
              v39 = v74[0];
              v40 = v74[1];
              v41 = v74[4];
              v42 = v74[5];
              v43 = v74[2];
              v44 = v74[3];
              v45 = v74[7];
              v46 = (_QWORD *)(v38 - 324);
              *v46 = v74[6];
              v46[1] = v45;
              v47 = (_QWORD *)(v38 - 340);
              *v47 = v41;
              v47[1] = v42;
              v48 = (_QWORD *)(v38 - 356);
              *v48 = v43;
              v48[1] = v44;
              v49 = (_QWORD *)(v38 - 372);
              *v49 = v39;
              v49[1] = v40;
            }
            v24 += 532;
            ++v23;
          }
          while ( v23 < *(_DWORD *)v22 );
        }
        *(_DWORD *)(v22 + 92) = 0;
        *(_BYTE *)(v22 + 88) = 1;
      }
      else
      {
        rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(*((_DWORD *)this + 318) + 696));
      }
    }
    rglMatrix_frame::transform_to_parent((float *)v71, (float *)this + 49, (float *)(*(_DWORD *)(v22 + 4) + 10240));
    v52 = v71[2];
    v53 = v71[3];
    v54 = v71[4];
    v55 = v71[5];
    v56 = v71[0];
    v57 = v71[1];
    v58 = v71[7];
    *((_QWORD *)this + 67) = v71[6];
    *((_QWORD *)this + 68) = v58;
    *((_QWORD *)this + 65) = v54;
    *((_QWORD *)this + 66) = v55;
    *((_QWORD *)this + 63) = v52;
    *((_QWORD *)this + 64) = v53;
    v59 = v18;
    if ( v18 < 0 )
      v59 = 0;
    *((_QWORD *)this + 61) = v56;
    *((_QWORD *)this + 62) = v57;
    v60 = item_kinds + 3120 * v59;
    v63 = *(unsigned __int8 *)(v60 + 3016);
    v62 = (unsigned __int8 *)(v60 + 3016);
    v61 = v63;
    if ( (unsigned int)(v63 - 2) >= 3 && v18 >= 0 )
    {
      v65 = v61 - 8;
      if ( v65 <= 9 && ((((unsigned int)&elf_hash_bucket[130] + 3) >> v65) & 1) != 0 )
        Agent::handle_combat_actions_ranged(this, (const float *)((char *)&elf_hash_bucket[130] + 3), 1);
    }
    else if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
    {
      v64 = (const float *)*((_DWORD *)this + 2);
      if ( *(const float **)(cur_mission + 120) == v64 )
        Agent::handle_combat_actions_melee_client(this, v64);
    }
    else
    {
      Agent::handle_combat_actions_melee(this, v70);
    }
    v66 = *v62 - 8;
    if ( v66 > 9 || ((0x307u >> v66) & 1) == 0 )
    {
      v67 = *((_DWORD *)this + 5988);
      if ( v67 >= 0 )
      {
        rglSound_manager::stop_sound((rglSound_manager *)&rgl_sound_manager, v67);
        *((_DWORD *)this + 5988) = -1;
      }
    }
    if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) || *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
      Agent::handle_combat_actions_defend(this);
  }
  return Agent::update_cur_weapon_offset_for_lancer(this);
}
