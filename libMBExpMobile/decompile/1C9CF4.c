/*
 * func-name: _ZN5Party19check_update_paramsEv
 * func-address: 0x1c9cf4
 * export-type: decompile
 * callers: 0x1cabb0
 * callees: 0x512bc, 0x51de4, 0x76c44, 0xb28d4, 0x11f068, 0x1ad754, 0x1b0950, 0x1b390c, 0x1c96b4, 0x20ddf0, 0x20de90, 0x20df1c, 0x20e07c, 0x20e318
 */

int __fastcall Party::check_update_params(Party *this)
{
  int v2; // r5
  int v3; // r4
  unsigned int v4; // r1
  unsigned __int32 v5; // r1
  float v6; // s0
  int v7; // r1
  unsigned int v8; // r7
  unsigned int v9; // r2
  unsigned int v10; // r1
  bool v11; // cf
  unsigned int v12; // r3
  int v13; // r7
  float v14; // s2
  float v15; // s4
  float v16; // s6
  int v17; // r2
  unsigned int v18; // s6
  unsigned int v19; // s4
  unsigned int v20; // s2
  int v21; // r1
  unsigned int v22; // r7
  unsigned int v23; // r7
  int v24; // r0
  _DWORD *v25; // r4
  rglMesh *v26; // r6
  Game *v27; // r7
  rglString *v28; // r0
  const rglString *v29; // r6
  rglMesh *v30; // r5
  Game *v31; // r6
  float v32; // s0
  const rglString *v33; // r7
  unsigned int v34; // r4
  unsigned int v35; // r7
  unsigned __int8 *v36; // r0
  int v37; // r8
  rglString **v38; // r7
  int v39; // r10
  int v40; // r4
  int v41; // r0
  int v42; // r10
  int v43; // r11
  int v44; // r0
  rglMesh *v45; // r1
  float v46; // s0
  unsigned int v47; // r4
  unsigned int v48; // r6
  unsigned __int8 *v49; // r0
  int v50; // r10
  rglString **v51; // r8
  int v52; // r5
  int v53; // r4
  int v54; // r0
  int v55; // r5
  int v56; // r6
  int v57; // r0
  int v58; // r0
  float v59; // s0
  float *v60; // r2
  float v61; // s0
  float v62; // s2
  int v63; // r2
  int v64; // r2
  float v65; // s0
  int v66; // r0
  int v67; // r1
  float v68; // s2
  int *v70; // [sp+0h] [bp-2B8h]
  Game *v71; // [sp+10h] [bp-2A8h]
  rglMesh *v72; // [sp+14h] [bp-2A4h]
  _DWORD *v73; // [sp+18h] [bp-2A0h]
  unsigned int v74; // [sp+1Ch] [bp-29Ch]
  unsigned int v75; // [sp+1Ch] [bp-29Ch]
  float v76; // [sp+24h] [bp-294h] BYREF
  _BYTE v77[144]; // [sp+28h] [bp-290h] BYREF
  float v78[4]; // [sp+B8h] [bp-200h] BYREF
  float v79; // [sp+C8h] [bp-1F0h] BYREF
  float v80; // [sp+CCh] [bp-1ECh] BYREF
  __int64 v81; // [sp+D0h] [bp-1E8h] BYREF
  int v82; // [sp+D8h] [bp-1E0h]
  int v83; // [sp+DCh] [bp-1DCh]
  float v84; // [sp+164h] [bp-154h] BYREF
  _BYTE v85[148]; // [sp+168h] [bp-150h] BYREF
  int v86; // [sp+1FCh] [bp-BCh] BYREF
  int v87; // [sp+200h] [bp-B8h] BYREF
  int v88; // [sp+204h] [bp-B4h] BYREF
  int v89; // [sp+208h] [bp-B0h] BYREF
  char s[4]; // [sp+20Ch] [bp-ACh] BYREF

  if ( *((_BYTE *)this + 596) )
  {
    *((_DWORD *)this + 147) = compute_party_speed(this);
    qword_7B2078 = 100;
    v2 = -1;
    v3 = cur_game;
    v81 = *((int *)this + 2);
    v83 = 0;
    v82 = 0;
    *(_DWORD *)s = 2;
    if ( *(_DWORD *)(cur_game + 102976)
      && rglString::same_as((rglString *)(LODWORD(script_manager) + 9244), (const rglString *)(cur_game + 102980)) == 1 )
    {
      v2 = *(_DWORD *)(v3 + 103124) | 0x1E0000;
    }
    if ( dword_7BAC80 >= 0 )
      Statement_block::run_aux(
        (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC80 + 152),
        0x200000,
        0,
        (int *)s,
        &v81,
        v2);
    *((float *)this + 148) = (float)qword_7B2078 / 100.0;
    *((_BYTE *)this + 597) = 1;
    *((_BYTE *)this + 596) = 0;
LABEL_9:
    v4 = *((_DWORD *)this + 2);
    v89 = 0;
    v87 = 0;
    v88 = 0;
    v86 = 0;
    Game::get_total_counts_in_party_aux((Game *)cur_game, v4, &v89, &v87, &v88, &v86);
    v5 = *(unsigned __int32 *)((char *)&stru_14118.st_size + cur_game) + 3228 * *((_DWORD *)this + 124);
    v6 = *(float *)(v5 + 300);
    if ( dword_4513BC )
    {
      v7 = *(_DWORD *)(v5 + 296);
      if ( *((_DWORD *)this + 123) )
      {
        v8 = (unsigned int)(float)((float)((float)((float)BYTE2(v7) / 255.0) * 1.2) * 256.0);
        v9 = (unsigned int)(float)((float)((float)((float)BYTE1(v7) / 255.0) * 1.2) * 256.0);
        v10 = (unsigned int)(float)((float)((float)((float)(unsigned __int8)v7 / 255.0) * 1.2) * 256.0);
        v11 = v8 >= 0xFF;
        v12 = (v8 << 16) | 0xFF000000;
        v13 = 65280;
        if ( v11 )
          v12 = -65536;
        if ( v9 < 0xFF )
          v13 = v9 << 8;
        if ( v10 >= 0xFF )
          v10 = 255;
        v7 = v12 | v13 | v10;
      }
    }
    else
    {
      if ( v6 >= -0.0001 )
      {
        v14 = 1.0;
        if ( v6 <= 0.0001 )
        {
          v16 = 1.0;
          v15 = 1.0;
        }
        else
        {
          v14 = (float)(v6 * 0.2) + (float)((float)(1.0 - v6) * 0.65);
          v15 = (float)(v6 * 0.5) + (float)((float)(1.0 - v6) * 0.75);
          v16 = v6 + (float)((float)(1.0 - v6) * 0.95);
        }
      }
      else
      {
        v14 = (float)(v6 * -0.0) + (float)((float)(v6 + 1.0) * 0.65);
        v15 = (float)(v6 * -0.95) + (float)((float)(v6 + 1.0) * 0.95);
        v16 = v14;
      }
      if ( !*((_DWORD *)this + 123) )
      {
        v16 = (float)(v16 * 0.65) + 0.2;
        v15 = (float)(v15 * 0.65) + 0.2;
        v14 = (float)((float)(v14 * 0.65) * 0.7) + 0.2;
      }
      v17 = 65280;
      v18 = (unsigned int)(float)(v16 * 256.0);
      v19 = (unsigned int)(float)(v15 * 256.0);
      v20 = (unsigned int)(float)(v14 * 256.0);
      v21 = v20;
      if ( v18 < 0xFF )
        v17 = v18 << 8;
      v22 = (v19 << 16) | 0xFF000000;
      if ( v19 >= 0xFF )
        v22 = -65536;
      if ( v20 >= 0xFF )
        v21 = 255;
      v7 = v17 | v21 | v22;
    }
    v23 = -1;
    if ( *((_DWORD *)this + 2) != *(_DWORD *)(cur_game + 1736) )
    {
      v23 = v7;
      if ( (*((_BYTE *)this + 562) & 4) != 0 )
      {
        if ( v6 >= -0.01 )
          v23 = -14505217;
        else
          v23 = -5627171;
      }
    }
    if ( v88 )
      rgl_snprintf(s, 0x80u, "%d+%d", v89, v88);
    else
      rgl_snprintf(s, 0x80u, "%d", v89, v70);
    v25 = (_DWORD *)((char *)this + 560);
    v24 = *((_DWORD *)this + 140);
    if ( (v24 & 0x80000) != 0 )
    {
      v26 = (rglMesh *)*((_DWORD *)this + 5347);
      v27 = (Game *)cur_game;
      rglString::rglString((rglString *)v85, "");
      v84 = 1.0;
      Game::set_info_mesh(v27, v26, (const rglString *)v85, 0, 1u, &v84);
      v28 = (rglString *)v85;
    }
    else
    {
      if ( (v24 & 0x400) != 0 )
      {
        if ( byte_44F2C0 )
        {
          v73 = (_DWORD *)((char *)this + 560);
          if ( byte_451428 )
          {
            v29 = (Party *)((char *)this + 160);
          }
          else if ( *((_BYTE *)this + 156) )
          {
            v29 = (Party *)((char *)this + 12);
          }
          else
          {
            v29 = 0;
            v34 = 0;
            v75 = v23;
            if ( *((_DWORD *)this + 43) )
            {
              v35 = 0;
              v34 = 0;
              do
              {
                v36 = (unsigned __int8 *)rglString::operator[]((char *)this + 160, v35++);
                v34 = (*v36 + 59 * v34) % 0xDF3;
              }
              while ( v35 < *((_DWORD *)this + 43) );
            }
            v37 = 3 * v34;
            v38 = (rglString **)&language_manager[3 * v34];
            v39 = v38[1] - *v38;
            if ( v39 >= 1 )
            {
              v40 = 0;
              if ( rglString::same_as(*v38, (Party *)((char *)this + 160)) )
              {
LABEL_67:
                v29 = (const rglString *)(language_manager[v37 + 10713] + 144 * v40);
              }
              else
              {
                v41 = v39 >> 4;
                v42 = 144;
                v43 = 954437177 * v41;
                while ( 1 )
                {
                  ++v40;
                  v29 = 0;
                  if ( v40 >= v43 )
                    break;
                  v44 = rglString::same_as((rglString *)((char *)*v38 + v42), (Party *)((char *)this + 160));
                  v42 += 144;
                  if ( v44 == 1 )
                    goto LABEL_67;
                }
              }
            }
            v23 = v75;
            if ( !v29 )
              v29 = (Party *)((char *)this + 12);
          }
          rglString::rglString((rglString *)&v81, v29);
          Basic_game::subprocess_text_for_ru();
          v25 = (_DWORD *)((char *)this + 560);
          v45 = (rglMesh *)*((_DWORD *)this + 5347);
          if ( (*v73 & 0x3000) != 0 )
          {
            if ( (*v73 & 0x3000) == 0x1000 )
              v46 = 0.75;
            else
              v46 = 1.0;
          }
          else
          {
            v46 = 0.5;
          }
          v80 = v46;
          Game::set_info_mesh((Game *)cur_game, v45, (const rglString *)&v81, 1, v23, &v80);
          rglString::~rglString((rglString *)&v81);
        }
        else
        {
          v74 = v23;
          v72 = (rglMesh *)*((_DWORD *)this + 5347);
          v71 = (Game *)cur_game;
          if ( byte_451428 )
          {
            v33 = (Party *)((char *)this + 160);
          }
          else if ( *((_BYTE *)this + 156) )
          {
            v33 = (Party *)((char *)this + 12);
          }
          else
          {
            v33 = 0;
            v47 = 0;
            if ( *((_DWORD *)this + 43) )
            {
              v48 = 0;
              v47 = 0;
              do
              {
                v49 = (unsigned __int8 *)rglString::operator[]((char *)this + 160, v48++);
                v47 = (*v49 + 59 * v47) % 0xDF3;
              }
              while ( v48 < *((_DWORD *)this + 43) );
            }
            v50 = 3 * v47;
            v51 = (rglString **)&language_manager[3 * v47];
            v52 = v51[1] - *v51;
            if ( v52 >= 1 )
            {
              v53 = 0;
              if ( rglString::same_as(*v51, (Party *)((char *)this + 160)) )
              {
LABEL_84:
                v33 = (const rglString *)(language_manager[v50 + 10713] + 144 * v53);
              }
              else
              {
                v54 = v52 >> 4;
                v55 = 144;
                v56 = 954437177 * v54;
                while ( 1 )
                {
                  ++v53;
                  v33 = 0;
                  if ( v53 >= v56 )
                    break;
                  v57 = rglString::same_as((rglString *)((char *)*v51 + v55), (Party *)((char *)this + 160));
                  v55 += 144;
                  if ( v57 == 1 )
                    goto LABEL_84;
                }
              }
            }
            v25 = (_DWORD *)((char *)this + 560);
            if ( !v33 )
              v33 = (Party *)((char *)this + 12);
            v24 = *((_DWORD *)this + 140);
          }
          v58 = v24 & 0x3000;
          if ( v58 )
          {
            if ( v58 == 4096 )
              v59 = 0.75;
            else
              v59 = 1.0;
          }
          else
          {
            v59 = 0.5;
          }
          v79 = v59;
          Game::set_info_mesh(v71, v72, v33, 1, v74, &v79);
        }
        v60 = &flt_1CA7EC;
        if ( *((float *)off_7B8F44 + 199) < -0.8 )
          v60 = &flt_1CA7F0;
        v61 = *v60;
        if ( (*v25 & 0x3000) != 0 )
        {
          v62 = 0.0;
        }
        else
        {
          v63 = *((_DWORD *)this + 5320);
          if ( v63 )
          {
            v62 = 0.0;
            v64 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)off_7B8F44 + 46) + 12) + 136 * *(_DWORD *)(v63 + 4) + 36);
            if ( (unsigned int)(v64 - 11) < 2 || v64 == 10 || v64 == 13 )
              v62 = 0.75;
          }
          else
          {
            v62 = 0.0;
          }
        }
        v65 = v61 + v62;
        v66 = *((_DWORD *)this + 5347);
        v67 = *v25 & 0x3000;
        if ( v67 )
        {
          if ( v67 == 4096 )
            v68 = 0.525;
          else
            v68 = 0.7;
        }
        else
        {
          v68 = 0.35;
        }
        v78[0] = 0.0;
        v78[1] = 0.5;
        v78[2] = v65 + v68;
        rglMesh::translate_vertices(v66, v78);
        goto LABEL_109;
      }
      v30 = (rglMesh *)*((_DWORD *)this + 5347);
      v31 = (Game *)cur_game;
      rglString::rglString((rglString *)v77, s);
      if ( (*v25 & 0x3000) != 0 )
      {
        if ( (*v25 & 0x3000) == 0x1000 )
          v32 = 0.75;
        else
          v32 = 1.0;
      }
      else
      {
        v32 = 0.5;
      }
      v76 = v32;
      Game::set_info_mesh(v31, v30, (const rglString *)v77, 0, v23, &v76);
      v28 = (rglString *)v77;
    }
    rglString::~rglString(v28);
LABEL_109:
    *((_BYTE *)this + 597) = 0;
    return _stack_chk_guard;
  }
  if ( *((_BYTE *)this + 597) )
    goto LABEL_9;
  return _stack_chk_guard;
}
