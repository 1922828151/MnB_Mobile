/*
 * func-name: _ZN15Statement_block7run_auxEiiRKiPKxi
 * func-address: 0x1ad754
 * export-type: decompile
 * callers: 0x70700, 0xb28dc, 0xb7998, 0xd15e4, 0xeafb4, 0x122c38, 0x12c630, 0x12f06c, 0x13ea98, 0x148a94, 0x1495d0, 0x14a0c8, 0x153724, 0x1555e0, 0x19c450, 0x1aab3c, 0x1ad728, 0x1ad754, 0x1b1dbc, 0x1b724c, 0x1beb30, 0x1c0e70, 0x1c101c, 0x1c17cc, 0x1c1e78, 0x1c3d70, 0x1c61a0, 0x1c9cf4, 0x1cabb0, 0x2230f0, 0x233f84, 0x25ee30, 0x2816d0, 0x28dfd4, 0x2ba560, 0x2c3f78, 0x2dd700, 0x2e7d88, 0x2eb778, 0x2ee8ec, 0x2f1268, 0x2f70b0, 0x2f734c, 0x304890, 0x30986c, 0x30daa4, 0x31fe68, 0x325d90, 0x32dd40
 * callees: 0x512bc, 0x517fc, 0x76c44, 0x155208, 0x1553fc, 0x1ace30, 0x1ad2a8, 0x1ad754, 0x1ae3a8, 0x1ae708, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x2131cc, 0x21ada0
 */

int __fastcall Statement_block::run_aux(Statement_block *this, int a2, int a3, int *a4, const __int64 *a5, int a6)
{
  Statement_block *v6; // r10
  bool *v7; // r11
  const char *v8; // r0
  int v9; // r12
  int v10; // r5
  int v11; // r9
  int v12; // r1
  unsigned int v13; // r0
  int v14; // r0
  int v15; // r11
  int v16; // r9
  int j; // r5
  int v18; // r1
  int v19; // r0
  int v20; // r1
  int v21; // r3
  _DWORD *v22; // r1
  int v23; // r0
  int v24; // r2
  int v25; // lr
  int v26; // r0
  Operation *v27; // r0
  const __int64 *v28; // r2
  int v29; // r2
  int v30; // r1
  unsigned int v31; // r2
  int v32; // r2
  int v33; // r0
  Operation *v34; // r0
  int v35; // r0
  int v36; // r0
  int v37; // r12
  bool *v38; // r10
  int v39; // r5
  int v40; // r2
  int *v41; // r3
  __int64 *v42; // r6
  unsigned int v43; // r7
  int v44; // r0
  int v45; // r0
  int v46; // r1
  int v47; // r0
  int v48; // r1
  int v49; // r1
  int v50; // r0
  int v51; // r1
  unsigned int v52; // r1
  int v53; // r2
  int i; // r1
  int *v55; // r0
  int v56; // r0
  int v57; // r1
  int v58; // r0
  int v59; // r1
  int v60; // r1
  int v61; // r1
  int v62; // r4
  int v63; // r0
  unsigned int v64; // r4
  char *v65; // r0
  int v66; // r11
  int v67; // r0
  Statement_block *v68; // r7
  int v69; // r0
  int v70; // r2
  int v71; // r4
  const char *v72; // r0
  int result; // r0
  int v74; // [sp+4h] [bp-3Fh]
  rglString *v75; // [sp+24h] [bp-1Fh]
  unsigned int v77; // [sp+2Ch] [bp-17h]
  int v79; // [sp+34h] [bp-Fh]
  int v80; // [sp+34h] [bp-Fh]
  bool v82; // [sp+43h] [bp+0h] BYREF
  int v83; // [sp+44h] [bp+1h] BYREF
  _BYTE v84[148]; // [sp+48h] [bp+5h] BYREF
  int v85; // [sp+DCh] [bp+99h] BYREF
  __int64 v86; // [sp+E0h] [bp+9Dh] BYREF
  int v87; // [sp+ECh] [bp+A9h] BYREF
  int s[196]; // [sp+F0h] [bp+ADh] BYREF
  int v89; // [sp+4F0h] [bp+4ADh]
  int v90; // [sp+4F4h] [bp+4B1h]
  __int64 v91[97]; // [sp+4F8h] [bp+4B5h] BYREF
  bool v92; // [sp+8FBh] [bp+8B8h] BYREF
  int v93; // [sp+8FCh] [bp+8B9h] BYREF
  _BYTE v94[148]; // [sp+900h] [bp+8BDh] BYREF
  int v95; // [sp+994h] [bp+951h] BYREF
  __int64 v96[65]; // [sp+998h] [bp+955h] BYREF

  v6 = this;
  v7 = &v82;
  v95 = a2;
  byte_3D9E3A = 0;
  Statement_block::parse(this);
  v75 = (Statement_block *)((char *)v6 + 12);
  if ( byte_3D9E3A )
  {
    v8 = (const char *)rglString::char_p((Statement_block *)((char *)v6 + 12));
    snprintf((char *)s, 0x200u, "At %s.", v8);
    rglString::rglString((rglString *)v94, (const char *)s);
    v92 = 0;
    v93 = -43691;
    rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)v94, &v93, &v92);
    rglString::~rglString((rglString *)v94);
    (*(void (__fastcall **)(int *, int *))(rgl_log + 16))(&rgl_log, s);
  }
  v9 = 1;
  byte_3D9E3A = 0;
  v89 = 0;
  v90 = 0;
  byte_3D9E39 = 0;
  v87 = 0;
  if ( *((int *)v6 + 1) >= 1 )
  {
    v77 = 0;
    v10 = 152;
    v11 = 0;
    while ( 1 )
    {
      v12 = v11 * v10;
      dword_3D9E44 = v11;
      v13 = *(_DWORD *)(*(_DWORD *)v6 + v11 * v10) & 0xFFFFFFF;
      current_opcode = v13;
      if ( v13 > 0x14 || v13 == 1 )
        break;
      v14 = *(_DWORD *)v6;
      v15 = v11;
      v16 = v10;
      j = 0;
      v18 = *(_DWORD *)(*(_DWORD *)v6 + v12);
      switch ( v18 )
      {
        case 3:
          v6 = this;
          Statement_block::do_end_try((int *)this, v91, (unsigned int)s, &v87);
          v19 = 1;
          v20 = 1;
          v10 = v16;
          v7 = &v82;
          break;
        case 4:
          if ( v77 <= 0x7F )
          {
            s[2 * v77] = v15;
            v44 = v89 + 1;
            s[2 * v89 + 1] = 0;
            v89 = v44;
          }
          v87 = v15 + 1;
          v19 = 1;
          v20 = 1;
          v6 = this;
          v10 = v16;
          v7 = &v82;
          break;
        case 5:
          if ( (v9 & 1) != 0 )
          {
            v10 = v16;
            v20 = 1;
            v45 = v14 + v15 * v16;
            v7 = &v82;
            v6 = this;
            v87 = *(_DWORD *)(v45 + 144);
            v19 = 1;
          }
          else
          {
            v58 = v15 + 1;
            v7 = &v82;
            v20 = 1;
            v6 = this;
            v87 = v58;
            v19 = 1;
            v10 = v16;
          }
          break;
        case 6:
          v46 = v14 + v15 * v16;
          v47 = *(_DWORD *)(v46 + 24);
          v48 = *(_DWORD *)(v46 + 28);
          if ( v48 >= 0 )
          {
            v59 = HIBYTE(v48) & 0x7F;
            switch ( v59 )
            {
              case 17:
                j = v91[v47];
                break;
              case 2:
                if ( v47 >= 0 && (dword_7B2118 - dword_7B2114) >> 3 > (unsigned int)v47 )
                  j = *(_DWORD *)(dword_7B2114 + 8 * v47);
                break;
              case 1:
                j = *((_DWORD *)&basic_game + 2 * v47 + 518);
                break;
              default:
                j = v47;
                break;
            }
          }
          else
          {
            j = v47;
          }
          goto LABEL_28;
        case 7:
          v49 = v14 + v15 * v16;
          v50 = *(_DWORD *)(v49 + 32);
          v51 = *(_DWORD *)(v49 + 36);
          if ( v51 < 0 )
            goto LABEL_107;
          v52 = HIBYTE(v51) & 0x7F;
          if ( v52 > 0x10 )
          {
            if ( v52 == 17 )
            {
              j = LODWORD(v91[v50]) - 1;
              goto LABEL_28;
            }
LABEL_107:
            v60 = v50;
            goto LABEL_108;
          }
          if ( !v52 )
            goto LABEL_107;
          if ( v52 == 1 )
          {
            j = *((_DWORD *)&basic_game + 2 * v50 + 518) - 1;
            goto LABEL_28;
          }
          if ( v52 != 2 )
            goto LABEL_107;
          v60 = 0;
          if ( v50 >= 0 )
          {
            v60 = 0;
            if ( (dword_7B2118 - dword_7B2114) >> 3 > (unsigned int)v50 )
            {
              j = *(_DWORD *)(dword_7B2114 + 8 * v50) - 1;
              goto LABEL_28;
            }
          }
LABEL_108:
          j = v60 - 1;
LABEL_28:
          if ( v77 <= 0x7F )
          {
            s[2 * v77] = v15;
            v33 = v89 + 1;
            s[2 * v89 + 1] = j;
            v89 = v33;
          }
          v34 = (Operation *)(*(_DWORD *)this + v15 * v16);
          v86 = j;
          Operation::set_param(v34, v91, &v86);
          if ( Statement_block::check_loop_condition((int *)this, (int)v91, s) )
            v35 = v15 + 1;
          else
            v35 = *(_DWORD *)(*(_DWORD *)this + v15 * v16 + 144);
          v87 = v35;
          v19 = 1;
          v20 = 1;
          v6 = this;
          v10 = v16;
          v7 = &v82;
          break;
        case 11:
          v53 = *(_DWORD *)(cur_game + 82060);
          i = 0;
          if ( v53 >= 1 )
          {
            for ( i = 0; i < v53; ++i )
            {
              if ( *(_DWORD *)(23824 * (i & 0xF)
                             + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + (((unsigned int)i >> 2) & 0x3FFFFFFC))
                             + 4) == 1 )
                break;
            }
          }
          if ( i >= v53 )
            v55 = (int *)(cur_game + 82088);
          else
            v55 = (int *)(23824 * (i & 0xF)
                        + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + (((unsigned int)i >> 2) & 0x3FFFFFFC))
                        + 8);
          j = *v55;
          v16 = 152;
          goto LABEL_28;
        case 12:
          v56 = *(_DWORD *)(cur_mission + 4);
          if ( v56 >= 1 )
          {
            for ( j = 0; j < v56; ++j )
            {
              if ( *(_DWORD *)(24240 * (j & 0xF)
                             + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)j >> 2) & 0x3FFFFFFC))
                             + 4) )
                break;
            }
          }
          goto LABEL_28;
        case 15:
          goto LABEL_28;
        default:
          rgl_error("invalid opcode %d", v18);
      }
LABEL_130:
      v80 = v20;
      v77 = *(_DWORD *)(v7 + 1197);
      v70 = v77;
      if ( v77 )
        v70 = 1;
      v71 = v19 | v70;
      if ( byte_3D9E3A == 1 )
      {
        v72 = (const char *)rglString::char_p(v75);
        snprintf((char *)v96, 0x200u, "At %s.", v72);
        rglString::rglString((rglString *)v84, (const char *)v96);
        *(_DWORD *)(v7 + 1) = -43691;
        *v7 = 0;
        rglWindow_manager::post_message_line(
          (rglWindow_manager *)rgl_window_manager,
          (const rglString *)v84,
          &v83,
          &v82);
        rglString::~rglString((rglString *)v84);
        (*(void (__fastcall **)(int *, __int64 *))(rgl_log + 16))(&rgl_log, v96);
      }
      v9 = v80;
      result = 0;
      if ( v71 == 1 )
      {
        v11 = *(_DWORD *)(v7 + 169);
        result = 1;
        if ( v11 < *((_DWORD *)v6 + 1) )
          continue;
      }
      return result;
    }
    v79 = v9;
    if ( v13 > 0x1D )
    {
      v26 = Statement_block::run_op(v6, v91, &v87, &v95);
      v11 = *(_DWORD *)(v7 + 169);
      if ( !v26 )
        goto LABEL_129;
      goto LABEL_88;
    }
    if ( v13 <= 0x14 )
    {
      v21 = *(_DWORD *)v6;
      v22 = (_DWORD *)(*(_DWORD *)v6 + v11 * v10);
      v23 = v22[5];
      v24 = v22[4];
      if ( v23 >= 0 )
      {
        v36 = HIBYTE(v23) & 0x7F;
        switch ( v36 )
        {
          case 17:
            v25 = v91[v24];
            break;
          case 2:
            v25 = 0;
            if ( v24 >= 0 && (dword_7B2118 - dword_7B2114) >> 3 > (unsigned int)v24 )
              v25 = *(_DWORD *)(dword_7B2114 + 8 * v24);
            break;
          case 1:
            v25 = *((_DWORD *)&basic_game + 2 * v24 + 518);
            break;
          default:
            v25 = v22[4];
            break;
        }
      }
      else
      {
        v25 = v22[4];
      }
      if ( v25 < 0 || v25 >= SHIDWORD(script_manager) || a3 > 255 )
      {
LABEL_129:
        v20 = 0;
        *(_DWORD *)(v7 + 169) = *(_DWORD *)(*(_DWORD *)v6 + v11 * v10 + 144);
        v19 = 0;
        goto LABEL_130;
      }
      v37 = v22[2];
      v38 = v7;
      if ( v37 >= 2 )
      {
        v39 = v37 - 1;
        v40 = dword_7B2114;
        v41 = (int *)(v21 + 152 * v11 + 24);
        v42 = v96;
        v43 = (dword_7B2118 - dword_7B2114) >> 3;
        do
        {
          v63 = *v41;
          v61 = v41[1];
          if ( v61 < 0 )
            goto LABEL_124;
          v64 = HIBYTE(v61) & 0x7F;
          if ( v64 > 0x10 )
          {
            if ( v64 != 17 )
              goto LABEL_123;
            v62 = v91[v63];
            v61 = HIDWORD(v91[v63]);
          }
          else
          {
            if ( !v64 )
              goto LABEL_124;
            if ( v64 != 1 )
            {
              if ( v64 == 2 )
              {
                v62 = 0;
                if ( v63 >= 0 )
                {
                  v61 = 0;
                  if ( v43 > v63 )
                  {
                    v62 = *(_DWORD *)(v40 + 8 * v63);
                    v61 = v62 >> 31;
                  }
                }
                else
                {
                  v61 = 0;
                }
                goto LABEL_125;
              }
LABEL_123:
              v61 &= 0xFFFFFFu;
LABEL_124:
              v62 = *v41;
              goto LABEL_125;
            }
            v65 = (char *)&basic_game + 8 * v63;
            v62 = *((_DWORD *)v65 + 518);
            v61 = *((_DWORD *)v65 + 519);
          }
LABEL_125:
          *(_DWORD *)v42 = v62;
          --v39;
          *((_DWORD *)v42++ + 1) = v61;
          v41 += 2;
        }
        while ( v39 );
      }
      v66 = v95;
      v67 = LODWORD(script_manager) + 308 * v25;
      *(_DWORD *)(v38 + 153) = v37 - 1;
      v68 = (Statement_block *)(v67 + 152);
      if ( *(_DWORD *)(cur_game + 102976) )
        rglString::same_as((rglString *)(v67 + 4), (const rglString *)(&stru_19238.st_info + cur_game));
      v69 = Statement_block::run_aux(v68, v66, a3 + 1, &v85, v96, v74);
      v7 = v38;
      v6 = this;
      v10 = 152;
      if ( !v69 )
        goto LABEL_129;
LABEL_88:
      v20 = v79;
      *(_DWORD *)(v7 + 169) = v11 + 1;
      v19 = 1;
      goto LABEL_130;
    }
    if ( v13 == 21 )
    {
      if ( *a4 > 0 )
      {
        v27 = (Operation *)(*(_DWORD *)v6 + v11 * v10);
        v28 = a5;
        goto LABEL_85;
      }
      rgl_snprintf((char *)v96, 0x200u, "SCRIPT ERROR ON OPCODE %d: Invalid Script Parameter ID: %d", 21, 0);
LABEL_87:
      sub_1553FC((const char *)v96);
      goto LABEL_88;
    }
    if ( v13 == 22 )
    {
      if ( *a4 > 1 )
      {
        v27 = (Operation *)(*(_DWORD *)v6 + v11 * v10);
        v28 = a5 + 1;
LABEL_85:
        Operation::set_param(v27, v91, v28);
        goto LABEL_88;
      }
      rgl_snprintf((char *)v96, 0x200u, "SCRIPT ERROR ON OPCODE %d: Invalid Script Parameter ID: %d", 22, 1);
      goto LABEL_87;
    }
    if ( v13 != 23 )
      goto LABEL_88;
    v27 = (Operation *)(*(_DWORD *)v6 + v11 * v10);
    v29 = *((_DWORD *)v27 + 7);
    v30 = *((_DWORD *)v27 + 6);
    if ( v29 >= 0 )
    {
      v31 = HIBYTE(v29) & 0x7F;
      if ( v31 > 0x10 )
      {
        if ( v31 == 17 )
        {
          v32 = v91[v30];
          goto LABEL_82;
        }
      }
      else if ( v31 )
      {
        if ( v31 == 1 )
        {
          v10 = 152;
          v32 = *((_DWORD *)&basic_game + 2 * v30 + 518);
          goto LABEL_82;
        }
        v10 = 152;
        if ( v31 == 2 )
        {
          v32 = 0;
          if ( v30 >= 0 )
          {
            v32 = 0;
            if ( (dword_7B2118 - dword_7B2114) >> 3 > (unsigned int)v30 )
              v32 = *(_DWORD *)(dword_7B2114 + 8 * v30);
          }
          goto LABEL_82;
        }
      }
    }
    v32 = *((_DWORD *)v27 + 6);
LABEL_82:
    v57 = v32 - 1;
    if ( v32 - 1 >= 0 && *a4 > v57 )
    {
      v28 = &a5[v57];
      goto LABEL_85;
    }
    rgl_snprintf((char *)v96, 0x200u, "SCRIPT ERROR ON OPCODE %d: Invalid Script Parameter ID: %d", 23, v57);
    goto LABEL_87;
  }
  return 1;
}
