/*
 * func-name: _ZN5Party10do_ai_moveEv
 * func-address: 0x1c7f08
 * export-type: decompile
 * callers: 0x1cabb0
 * callees: 0x1c2860, 0x1c79a4, 0x1c7b60, 0x2131cc
 */

int __fastcall Party::do_ai_move(Party *this)
{
  int v2; // r12
  int *v3; // r8
  unsigned __int32 v4; // r1
  unsigned int v5; // r3
  int v6; // r7
  int v7; // r4
  int v8; // r2
  int v9; // r1
  int result; // r0
  unsigned int v11; // r2
  int v12; // r4
  int v13; // r7
  int v14; // r12
  int v15; // r0
  int v16; // r1
  unsigned __int32 v17; // r1
  unsigned int v18; // r2
  int v19; // r7
  int v20; // r5
  int v21; // r3
  int v22; // r1
  unsigned __int32 v23; // r5
  unsigned int *v24; // lr
  unsigned int v25; // r3
  int v26; // r1
  int v27; // r7
  int v28; // r0
  unsigned int v29; // r3
  int v30; // r7
  int v31; // r0
  int v32; // r1
  int v33; // r0
  unsigned int v34; // r5
  float *v35; // r12
  int v36; // r1
  int v37; // r2
  unsigned int v38; // r6
  int v39; // r7
  int v40; // r3
  int v41; // r1
  int v42; // r0
  int v43; // r1
  unsigned __int32 v44; // r1
  unsigned int v45; // r3
  int v46; // r5
  int v47; // r4
  int v48; // r2
  int v49; // r1
  int v50; // r0
  unsigned __int32 v51; // r1
  unsigned int v52; // r2
  int v53; // r6
  int v54; // r5
  int *v55; // r12
  int v56; // r3
  int v57; // r2
  int v58; // r5
  bool v59; // zf
  unsigned int v60; // r2
  unsigned int v61; // r1
  int v62; // r8
  int v63; // r9
  _BOOL4 path_bwn_faces; // r0
  _DWORD *v65; // r1
  int v66; // r9
  int v67; // r1
  int v68; // r5
  float *v69; // r8
  int v70; // r7
  int v71; // r0
  int v72; // r11
  int v73; // r1
  int v74; // r10
  float v75; // r0
  unsigned int v76; // r3
  int v77; // r5
  int v78; // r4
  unsigned int v79; // r2
  int v80; // r5
  int v81; // r4
  unsigned int v82; // r1
  int v83; // r7
  int v84; // r4
  int v85; // r1
  float v86; // r2
  float v87; // r1
  float v88; // r1
  int v89; // [sp+Ch] [bp-5Ch]
  int *v90; // [sp+20h] [bp-48h]
  int *v91; // [sp+24h] [bp-44h]
  int v92; // [sp+24h] [bp-44h]
  int *v93; // [sp+28h] [bp-40h]
  _DWORD *v94; // [sp+2Ch] [bp-3Ch]
  float v95[2]; // [sp+30h] [bp-38h] BYREF
  bool v96; // [sp+3Bh] [bp-2Dh] BYREF
  int v97; // [sp+3Ch] [bp-2Ch] BYREF
  int v98; // [sp+40h] [bp-28h] BYREF

  v2 = *((_DWORD *)this + 5323);
  v3 = (int *)((char *)this + 21316);
  v90 = (int *)((char *)this + 21292);
  if ( !v2 )
    goto LABEL_28;
  if ( *v3 != 2 )
    goto LABEL_18;
  v4 = *((_DWORD *)this + 5333);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v4 )
    goto LABEL_16;
  if ( v4 > 0x2716 || (v5 = *((_DWORD *)this + 5333), *(_DWORD *)(cur_game + 8 * v4 + 2000) != v4) )
  {
    v5 = v4 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v4 % 0x2717) + 2000) != v4 )
    {
      v6 = 1;
      do
      {
        v7 = v6;
        v5 = (int)(v5 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v5 + 2000) == v4 )
          break;
        ++v6;
      }
      while ( v7 < 1000 );
      if ( v7 >= 1000 )
        goto LABEL_16;
    }
  }
  if ( *(int *)(cur_game + 8 * v5 + 2004) >= 0
    && *(_DWORD *)(23824 * (*(_DWORD *)(cur_game + 8 * v5 + 2004) & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                             + ((*(_DWORD *)(cur_game + 8 * v5 + 2004) >> 2) & 0x3FFFFFFC))
                 + 4) == 1 )
  {
    if ( v4 <= 0x2716 && (v8 = cur_game + 8 * v4, *(_DWORD *)(v8 + 2000) == v4) )
    {
      v9 = *(_DWORD *)(v8 + 2004);
    }
    else
    {
      v11 = v4 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v4 % 0x2717) + 2000) == v4 )
        goto LABEL_25;
      v12 = 1;
      do
      {
        v13 = v12;
        v11 = (int)(v11 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v11 + 2000) == v4 )
          break;
        ++v12;
      }
      while ( v13 < 1000 );
      v9 = -1;
      if ( v13 < 1000 )
LABEL_25:
        v9 = *(_DWORD *)(cur_game + 8 * v11 + 2004);
    }
    if ( *(_DWORD *)(23824 * (v9 & 0xF)
                   + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v9 >> 4))
                   + 21280) != *((_DWORD *)this + 5332) )
    {
      *v90 = 0;
      *((_DWORD *)this + 5325) = 1;
      goto LABEL_28;
    }
    v2 = *v90;
  }
  else
  {
LABEL_16:
    *v3 = 0;
  }
  if ( v2 )
  {
LABEL_18:
    Party::process_ai_path(this);
    result = *v90;
    if ( *v90 )
      return result;
  }
LABEL_28:
  v14 = *v3;
  switch ( *v3 )
  {
    case 0:
      v15 = *((_DWORD *)this + 76);
      v16 = *((_DWORD *)this + 77);
      goto LABEL_31;
    case 1:
      v15 = *((_DWORD *)this + 5330);
      v16 = *((_DWORD *)this + 5331);
LABEL_31:
      *((_DWORD *)this + 196) = v15;
      *((_DWORD *)this + 197) = v16;
      goto LABEL_80;
    case 2:
      v17 = *((_DWORD *)this + 5333);
      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v17 )
        goto LABEL_71;
      if ( v17 > 0x2716 || (v18 = *((_DWORD *)this + 5333), *(_DWORD *)(cur_game + 8 * v17 + 2000) != v17) )
      {
        v18 = v17 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v17 % 0x2717) + 2000) != v17 )
        {
          v19 = 1;
          do
          {
            v20 = v19;
            v18 = (int)(v18 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v18 + 2000) == v17 )
              break;
            ++v19;
          }
          while ( v20 < 1000 );
          if ( v20 >= 1000 )
            goto LABEL_71;
        }
      }
      if ( *(int *)(cur_game + 8 * v18 + 2004) < 0
        || *(_DWORD *)(23824 * (*(_DWORD *)(cur_game + 8 * v18 + 2004) & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                 + ((*(_DWORD *)(cur_game + 8 * v18 + 2004) >> 2) & 0x3FFFFFFC))
                     + 4) != 1 )
      {
LABEL_71:
        *v3 = 0;
        goto LABEL_112;
      }
      if ( v17 <= 0x2716 && (v21 = cur_game + 8 * v17, *(_DWORD *)(v21 + 2000) == v17) )
      {
        v22 = *(_DWORD *)(v21 + 2004);
      }
      else
      {
        v38 = v17 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v17 % 0x2717) + 2000) == v17 )
          goto LABEL_78;
        v39 = 1;
        do
        {
          v40 = v39;
          v38 = (int)(v38 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v38 + 2000) == v17 )
            break;
          ++v39;
        }
        while ( v40 < 1000 );
        v22 = -1;
        if ( v40 < 1000 )
LABEL_78:
          v22 = *(_DWORD *)(cur_game + 8 * v38 + 2004);
      }
      v41 = 23824 * (v22 & 0xF)
          + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v22 >> 4));
      v42 = *(_DWORD *)(v41 + 304);
      v43 = *(_DWORD *)(v41 + 308);
      *((_DWORD *)this + 196) = v42;
      *((_DWORD *)this + 197) = v43;
      *((_DWORD *)this + 5331) = v43;
      *((_DWORD *)this + 5330) = v42;
LABEL_80:
      v14 = *v3;
LABEL_81:
      if ( v14 != 3 )
      {
        if ( v14 == 2 )
        {
          v44 = *((_DWORD *)this + 5333);
          if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) > v44 )
          {
            if ( v44 <= 0x2716 )
            {
              v45 = *((_DWORD *)this + 5333);
              if ( *(_DWORD *)(cur_game + 8 * v44 + 2000) == v44 )
                goto LABEL_92;
            }
            v45 = v44 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v44 % 0x2717) + 2000) == v44 )
              goto LABEL_92;
            v46 = 1;
            do
            {
              v47 = v46;
              v45 = (int)(v45 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v45 + 2000) == v44 )
                break;
              ++v46;
            }
            while ( v47 < 1000 );
            if ( v47 < 1000 )
            {
LABEL_92:
              if ( *(int *)(cur_game + 8 * v45 + 2004) >= 0
                && *(_DWORD *)(23824 * (*(_DWORD *)(cur_game + 8 * v45 + 2004) & 0xF)
                             + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                         + ((*(_DWORD *)(cur_game + 8 * v45 + 2004) >> 2) & 0x3FFFFFFC))
                             + 4) == 1 )
              {
                if ( v44 <= 0x2716 && (v48 = cur_game + 8 * v44, *(_DWORD *)(v48 + 2000) == v44) )
                {
                  v49 = *(_DWORD *)(v48 + 2004);
                }
                else
                {
                  v79 = v44 % 0x2717;
                  if ( *(_DWORD *)(cur_game + 8 * (v44 % 0x2717) + 2000) == v44 )
                    goto LABEL_141;
                  v80 = 1;
                  do
                  {
                    v81 = v80;
                    v79 = (int)(v79 + 79) % 10007;
                    if ( *(_DWORD *)(cur_game + 8 * v79 + 2000) == v44 )
                      break;
                    ++v80;
                  }
                  while ( v81 < 1000 );
                  v49 = -1;
                  if ( v81 < 1000 )
LABEL_141:
                    v49 = *(_DWORD *)(cur_game + 8 * v79 + 2004);
                }
                v57 = *(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game);
                goto LABEL_143;
              }
            }
          }
        }
        else if ( v14 == 1 )
        {
          v50 = 21328;
LABEL_113:
          v58 = *(_DWORD *)((char *)this + v50);
          goto LABEL_114;
        }
LABEL_112:
        v50 = 21280;
        goto LABEL_113;
      }
      v51 = *((_DWORD *)this + 5333);
      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v51 )
        goto LABEL_112;
      if ( v51 > 0x2716 || (v52 = *((_DWORD *)this + 5333), *(_DWORD *)(cur_game + 8 * v51 + 2000) != v51) )
      {
        v52 = v51 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v51 % 0x2717) + 2000) != v51 )
        {
          v53 = 1;
          do
          {
            v54 = v53;
            v52 = (int)(v52 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v52 + 2000) == v51 )
              break;
            ++v53;
          }
          while ( v54 < 1000 );
          if ( v54 >= 1000 )
            goto LABEL_112;
        }
      }
      if ( *(int *)(cur_game + 8 * v52 + 2004) < 0 )
        goto LABEL_112;
      v55 = (int *)((char *)&stru_14098.st_value + cur_game);
      if ( *(_DWORD *)(23824 * (*(_DWORD *)(cur_game + 8 * v52 + 2004) & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                 + ((*(_DWORD *)(cur_game + 8 * v52 + 2004) >> 2) & 0x3FFFFFFC))
                     + 4) != 1 )
        goto LABEL_112;
      if ( v51 <= 0x2716 && (v56 = cur_game + 8 * v51, *(_DWORD *)(v56 + 2000) == v51) )
      {
        v49 = *(_DWORD *)(v56 + 2004);
        v57 = *v55;
      }
      else
      {
        v76 = v51 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v51 % 0x2717) + 2000) == v51 )
          goto LABEL_134;
        v77 = 1;
        do
        {
          v78 = v77;
          v76 = (int)(v76 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v76 + 2000) == v51 )
            break;
          ++v77;
        }
        while ( v78 < 1000 );
        v49 = -1;
        if ( v78 < 1000 )
LABEL_134:
          v49 = *(_DWORD *)(cur_game + 8 * v76 + 2004);
        v57 = *v55;
      }
LABEL_143:
      v58 = *(_DWORD *)(23824 * (v49 & 0xF) + *(_DWORD *)(v57 + 4 * (v49 >> 4)) + 21280);
      *((_DWORD *)this + 5332) = v58;
LABEL_114:
      result = *((_DWORD *)this + 5325);
      v59 = result == 0;
      if ( result )
        v59 = v58 == 0;
      if ( !v59 )
      {
        result = *((_DWORD *)this + 5320);
        v91 = (int *)((char *)this + 21280);
        v60 = *(_DWORD *)(v58 + 4);
        v61 = *(_DWORD *)(result + 4);
        if ( v61 != v60 )
        {
          v62 = *((_DWORD *)this + 196);
          v63 = *((_DWORD *)this + 197);
          v98 = 0;
          v97 = 0;
          v96 = *((_DWORD *)this + 2) == *(_DWORD *)(cur_game + 1736);
          v94 = (_DWORD *)((char *)this + 21276);
          path_bwn_faces = rglManifold::get_path_bwn_faces(
                             *((_DWORD **)off_7B8F44 + 46),
                             v61,
                             v60,
                             (int)this + 792,
                             (_QWORD *)this + 611,
                             (int *)this + 5319,
                             (_DWORD *)this + 5954,
                             v89,
                             &v98,
                             &v97,
                             &v96);
          *((_DWORD *)this + 194) = v62;
          *((_DWORD *)this + 195) = v63;
          *((_DWORD *)this + 5318) = 0;
          v65 = (_DWORD *)((char *)this + 21304);
          v93 = (int *)((char *)this + 21272);
          if ( path_bwn_faces )
          {
            v66 = 10;
            *v65 = 0;
            v67 = *(_DWORD *)(v58 + 4);
            v68 = 10;
            v69 = (float *)this;
            *((_DWORD *)this + 5324) = v67;
            v70 = 199;
            v71 = *((_DWORD *)this + 2);
            v72 = 1226;
            if ( v71 == *(_DWORD *)(cur_game + 1736) )
            {
              v68 = 100;
              v66 = 150;
            }
            v92 = *v91;
            do
            {
              v73 = *(_DWORD *)(v92 + 4);
              if ( v73 < 0 )
                break;
              v74 = v70 - 198;
              if ( v70 - 198 >= *v94 )
                break;
              v75 = v69[v72];
              v95[1] = v69[v72 + 1];
              v95[0] = v75;
              if ( !rglManifold::line_to_point_is_clear(
                      *((_DWORD **)off_7B8F44 + 46),
                      v73,
                      v69[76],
                      v69[77],
                      LODWORD(v69[v70]),
                      v95,
                      0,
                      v66) )
                break;
              v72 += 4;
              ++v70;
              *v93 = v74;
            }
            while ( v74 < v68 );
            *v90 = 1;
            return Party::process_ai_path((Party *)v69);
          }
          else
          {
            result = 1;
            *v65 = 1;
            *((_DWORD *)this + 5325) = 0;
          }
        }
      }
      return result;
    case 3:
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      if ( (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) >= 0.35 )
        goto LABEL_80;
      v24 = (unsigned int *)((char *)this + 21332);
      v23 = *((_DWORD *)this + 5333);
      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v23 )
        goto LABEL_80;
      if ( v23 > 0x2716 || (v25 = *((_DWORD *)this + 5333), *(_DWORD *)(cur_game + 8 * v23 + 2000) != v23) )
      {
        v25 = v23 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v23 % 0x2717) + 2000) != v23 )
        {
          v26 = 1;
          do
          {
            v27 = v26;
            v25 = (int)(v25 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v25 + 2000) == v23 )
              break;
            ++v26;
          }
          while ( v27 < 1000 );
          if ( v27 >= 1000 )
            goto LABEL_80;
        }
      }
      if ( *(int *)(cur_game + 8 * v25 + 2004) < 0
        || *(_DWORD *)(23824 * (*(_DWORD *)(cur_game + 8 * v25 + 2004) & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                 + ((*(_DWORD *)(cur_game + 8 * v25 + 2004) >> 2) & 0x3FFFFFFC))
                     + 4) != 1 )
      {
        goto LABEL_80;
      }
      if ( v23 <= 0x2716 )
      {
        v28 = cur_game + 8 * v23;
        if ( *(_DWORD *)(v28 + 2000) == v23 )
          goto LABEL_64;
      }
      v29 = v23 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v23 % 0x2717) + 2000) == v23 )
        goto LABEL_63;
      v30 = 1;
      do
      {
        v31 = v30;
        v29 = (int)(v29 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v29 + 2000) == v23 )
          break;
        ++v30;
      }
      while ( v31 < 1000 );
      v32 = -1;
      if ( v31 < 1000 )
      {
LABEL_63:
        v28 = cur_game + 8 * v29;
LABEL_64:
        v32 = *(_DWORD *)(v28 + 2004);
      }
      v33 = 23824 * (v32 & 0xF)
          + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v32 >> 4));
      if ( (float)((float)((float)(*(float *)(v33 + 304) - *((float *)this + 76))
                         * (float)(*(float *)(v33 + 304) - *((float *)this + 76)))
                 + (float)((float)(*(float *)(v33 + 308) - *((float *)this + 77))
                         * (float)(*(float *)(v33 + 308) - *((float *)this + 77)))) > (float)((float)(*((float *)this + 181) * *((float *)this + 181))
                                                                                            + (float)(*((float *)this + 182) * *((float *)this + 182))) )
      {
        v34 = *v24;
        if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= *v24 )
          rgl_error("Hash vector failed at index %d", *v24);
        v35 = (float *)((char *)this + 784);
        if ( v34 <= 0x2716 && (v36 = cur_game + 8 * v34, *(_DWORD *)(v36 + 2000) == v34) )
        {
          v37 = *(_DWORD *)(v36 + 2004);
        }
        else
        {
          v82 = v34 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * (v34 % 0x2717) + 2000) == v34 )
            goto LABEL_149;
          v83 = 1;
          do
          {
            v84 = v83;
            v82 = (int)(v82 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v82 + 2000) == v34 )
              break;
            ++v83;
          }
          while ( v84 < 1000 );
          v37 = -1;
          if ( v84 < 1000 )
LABEL_149:
            v37 = *(_DWORD *)(cur_game + 8 * v82 + 2004);
        }
        v85 = 23824 * (v37 & 0xF)
            + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v37 >> 4));
        v86 = *(float *)(v85 + 304);
        v87 = *(float *)(v85 + 308);
        *v35 = v86;
        *((float *)this + 197) = v87;
        *((float *)this + 196) = *((float *)this + 181) + v86;
        *((float *)this + 197) = *((float *)this + 182) + v87;
        v88 = *v35;
        *((_DWORD *)this + 5331) = *((_DWORD *)this + 197);
        *((float *)this + 5330) = v88;
      }
      goto LABEL_80;
    default:
      goto LABEL_81;
  }
}
