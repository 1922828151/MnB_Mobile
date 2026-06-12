/*
 * func-name: sub_137400
 * func-address: 0x137400
 * export-type: decompile
 * callers: 0x12ea0c, 0x131d24, 0x1320f0, 0x132384, 0x1328a4, 0x132dac, 0x1331f8
 * callees: 0x512bc, 0x51c64, 0x51c88, 0x1f6840, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e318, 0x20e59c, 0x2134a4, 0x2150bc
 */

int __fastcall sub_137400(float *a1, rglString *a2)
{
  rglString *v4; // r6
  int v5; // r4
  int v6; // r10
  int v7; // r0
  void (__fastcall *v8)(float *, int *); // r5
  int v9; // r0
  const char *v10; // r0
  int v11; // r4
  rglString *v12; // r6
  int v13; // r0
  void (__fastcall *v14)(float *, int *); // r5
  int v15; // r0
  const char *v16; // r0
  int v17; // r9
  int v18; // r4
  rglString *v19; // r6
  int v20; // r0
  const char *v21; // r0
  float v22; // s0
  int v23; // r4
  rglString *v24; // r6
  int v25; // r0
  const char *v26; // r0
  float v27; // s0
  int v28; // r9
  int v29; // r4
  rglString *v30; // r6
  int v31; // r0
  const char *v32; // r0
  float v33; // s0
  int v34; // r4
  rglString *v35; // r6
  int v36; // r0
  const char *v37; // r0
  float v38; // s0
  int v39; // r9
  int v40; // r4
  rglString *v41; // r6
  int v42; // r0
  const char *v43; // r0
  float v44; // s0
  int v45; // r4
  rglString *v46; // r6
  int v47; // r0
  const char *v48; // r0
  float v49; // s0
  int v50; // r9
  int v51; // r4
  rglString *v52; // r6
  int v53; // r0
  const char *v54; // r0
  float v55; // s0
  int v56; // r4
  rglString *v57; // r6
  int v58; // r0
  const char *v59; // r0
  float v60; // s0
  int v61; // r4
  rglString *v62; // r6
  int v63; // r0
  void (__fastcall *v64)(float *, int *); // r5
  int v65; // r0
  const char *v66; // r0
  int v67; // r4
  rglString *v68; // r6
  int v69; // r0
  void (__fastcall *v70)(float *, float *); // r7
  const char *v71; // r0
  float v72; // s0
  int v73; // r4
  rglString *v74; // r6
  int v75; // r0
  const char *v76; // r0
  float v77; // s0
  int v78; // r0
  const char *v79; // r0
  _BYTE v82[144]; // [sp+10h] [bp-F90h] BYREF
  _BYTE v83[148]; // [sp+A0h] [bp-F00h] BYREF
  float v84; // [sp+134h] [bp-E6Ch] BYREF
  _BYTE v85[144]; // [sp+138h] [bp-E68h] BYREF
  _BYTE v86[148]; // [sp+1C8h] [bp-DD8h] BYREF
  int v87; // [sp+25Ch] [bp-D44h] BYREF
  _BYTE v88[144]; // [sp+260h] [bp-D40h] BYREF
  _BYTE v89[144]; // [sp+2F0h] [bp-CB0h] BYREF
  _BYTE v90[144]; // [sp+380h] [bp-C20h] BYREF
  _BYTE v91[144]; // [sp+410h] [bp-B90h] BYREF
  _BYTE v92[144]; // [sp+4A0h] [bp-B00h] BYREF
  _BYTE v93[144]; // [sp+530h] [bp-A70h] BYREF
  _BYTE v94[144]; // [sp+5C0h] [bp-9E0h] BYREF
  _BYTE v95[144]; // [sp+650h] [bp-950h] BYREF
  _BYTE v96[144]; // [sp+6E0h] [bp-8C0h] BYREF
  _BYTE v97[144]; // [sp+770h] [bp-830h] BYREF
  _BYTE v98[144]; // [sp+800h] [bp-7A0h] BYREF
  _BYTE v99[144]; // [sp+890h] [bp-710h] BYREF
  _BYTE v100[144]; // [sp+920h] [bp-680h] BYREF
  _BYTE v101[144]; // [sp+9B0h] [bp-5F0h] BYREF
  _BYTE v102[144]; // [sp+A40h] [bp-560h] BYREF
  _BYTE v103[144]; // [sp+AD0h] [bp-4D0h] BYREF
  _BYTE v104[144]; // [sp+B60h] [bp-440h] BYREF
  _BYTE v105[16]; // [sp+BF0h] [bp-3B0h] BYREF
  float v106; // [sp+C80h] [bp-320h] BYREF
  float v107; // [sp+C84h] [bp-31Ch]
  int v108; // [sp+C8Ch] [bp-314h] BYREF
  _BYTE v109[144]; // [sp+C90h] [bp-310h] BYREF
  _BYTE v110[148]; // [sp+D20h] [bp-280h] BYREF
  int v111; // [sp+DB4h] [bp-1ECh] BYREF
  _BYTE v112[144]; // [sp+DB8h] [bp-1E8h] BYREF
  _BYTE v113[148]; // [sp+E48h] [bp-158h] BYREF
  int v114; // [sp+EDCh] [bp-C4h] BYREF
  _BYTE v115[192]; // [sp+EE0h] [bp-C0h] BYREF

  rglString::rglString((rglString *)v112, "_text_color");
  rglString::operator+(v113, a2, v112);
  rglString::~rglString((rglString *)v112);
  v4 = (rglString *)&game_variables_ini;
  v5 = -1;
  while ( 1 )
  {
    ++v5;
    v6 = 0;
    if ( v5 >= (int)off_7B1498 )
      break;
    v7 = rglString::same_as(v4, (const rglString *)v113);
    v4 = (rglString *)((char *)v4 + 288);
    if ( v7 == 1 )
    {
      if ( v5 >= 0 )
      {
        v8 = *(void (__fastcall **)(float *, int *))(*(_DWORD *)a1 + 192);
        v9 = 0;
        if ( v5 < (int)off_7B1498 )
        {
          v10 = (const char *)rglString::char_p((rglString *)((char *)v4 - 144));
          sscanf(v10, "%x", &v114);
          v9 = v114;
        }
        v111 = v9;
        v8(a1, &v111);
        v6 = 1;
      }
      break;
    }
  }
  rglString::rglString((rglString *)v109, "_highlight_text_color");
  rglString::operator+(v110, a2, v109);
  rglString::operator=(v113, v110);
  rglString::~rglString((rglString *)v110);
  rglString::~rglString((rglString *)v109);
  v11 = -1;
  v12 = (rglString *)&game_variables_ini;
  while ( ++v11 < (int)off_7B1498 )
  {
    v13 = rglString::same_as(v12, (const rglString *)v113);
    v12 = (rglString *)((char *)v12 + 288);
    if ( v13 == 1 )
    {
      if ( v11 >= 0 )
      {
        v14 = *(void (__fastcall **)(float *, int *))(*(_DWORD *)a1 + 196);
        v15 = 0;
        if ( v11 < (int)off_7B1498 )
        {
          v16 = (const char *)rglString::char_p((rglString *)((char *)v12 - 144));
          sscanf(v16, "%x", &v114);
          v15 = v114;
        }
        v108 = v15;
        v14(a1, &v108);
        v6 = 1;
      }
      break;
    }
  }
  v17 = 0;
  v106 = 0.0;
  v107 = 0.0;
  rglString::rglString((rglString *)v104, "_position_x");
  rglString::operator+(v105, a2, v104);
  rglString::operator=(v113, v105);
  rglString::~rglString((rglString *)v105);
  rglString::~rglString((rglString *)v104);
  v18 = -1;
  v19 = (rglString *)&game_variables_ini;
  while ( ++v18 < (int)off_7B1498 )
  {
    v20 = rglString::same_as(v19, (const rglString *)v113);
    v19 = (rglString *)((char *)v19 + 288);
    if ( v20 == 1 )
    {
      if ( v18 >= 0 )
      {
        if ( v18 >= (int)off_7B1498 )
        {
          v22 = 0.0;
        }
        else
        {
          v21 = (const char *)rglString::char_p((rglString *)((char *)v19 - 144));
          v22 = strtod(v21, 0);
        }
        v17 = 1;
        v106 = v22;
      }
      break;
    }
  }
  rglString::rglString((rglString *)v102, "_position_y");
  rglString::operator+(v103, a2, v102);
  rglString::operator=(v113, v103);
  rglString::~rglString((rglString *)v103);
  rglString::~rglString((rglString *)v102);
  v23 = -1;
  v24 = (rglString *)&game_variables_ini;
  while ( ++v23 < (int)off_7B1498 )
  {
    v25 = rglString::same_as(v24, (const rglString *)v113);
    v24 = (rglString *)((char *)v24 + 288);
    if ( v25 == 1 )
    {
      if ( v23 >= 0 )
      {
        if ( v23 >= (int)off_7B1498 )
        {
          v107 = 0.0;
        }
        else
        {
          v26 = (const char *)rglString::char_p((rglString *)((char *)v24 - 144));
          v27 = strtod(v26, 0);
          v107 = v27;
        }
        goto LABEL_32;
      }
      break;
    }
  }
  if ( v17 != 1 )
    goto LABEL_33;
LABEL_32:
  rglWidget_base::set_position(a1, &v106);
  v6 = 1;
LABEL_33:
  v28 = 0;
  v106 = 0.0;
  v107 = 0.0;
  rglString::rglString((rglString *)v100, "_size_x");
  rglString::operator+(v101, a2, v100);
  rglString::operator=(v113, v101);
  rglString::~rglString((rglString *)v101);
  rglString::~rglString((rglString *)v100);
  v29 = -1;
  v30 = (rglString *)&game_variables_ini;
  while ( ++v29 < (int)off_7B1498 )
  {
    v31 = rglString::same_as(v30, (const rglString *)v113);
    v30 = (rglString *)((char *)v30 + 288);
    if ( v31 == 1 )
    {
      if ( v29 >= 0 )
      {
        if ( v29 >= (int)off_7B1498 )
        {
          v33 = 0.0;
        }
        else
        {
          v32 = (const char *)rglString::char_p((rglString *)((char *)v30 - 144));
          v33 = strtod(v32, 0);
        }
        v28 = 1;
        v106 = v33;
      }
      break;
    }
  }
  rglString::rglString((rglString *)v98, "_size_y");
  rglString::operator+(v99, a2, v98);
  rglString::operator=(v113, v99);
  rglString::~rglString((rglString *)v99);
  rglString::~rglString((rglString *)v98);
  v34 = -1;
  v35 = (rglString *)&game_variables_ini;
  while ( ++v34 < (int)off_7B1498 )
  {
    v36 = rglString::same_as(v35, (const rglString *)v113);
    v35 = (rglString *)((char *)v35 + 288);
    if ( v36 == 1 )
    {
      if ( v34 >= 0 )
      {
        if ( v34 >= (int)off_7B1498 )
        {
          v107 = 0.0;
        }
        else
        {
          v37 = (const char *)rglString::char_p((rglString *)((char *)v35 - 144));
          v38 = strtod(v37, 0);
          v107 = v38;
        }
        goto LABEL_50;
      }
      break;
    }
  }
  if ( v28 != 1 )
    goto LABEL_51;
LABEL_50:
  (*(void (__fastcall **)(float *, float *))(*(_DWORD *)a1 + 120))(a1, &v106);
  v6 = 1;
LABEL_51:
  v39 = 0;
  v106 = 0.0;
  v107 = 0.0;
  rglString::rglString((rglString *)v96, "_text_size_x");
  rglString::operator+(v97, a2, v96);
  rglString::operator=(v113, v97);
  rglString::~rglString((rglString *)v97);
  rglString::~rglString((rglString *)v96);
  v40 = -1;
  v41 = (rglString *)&game_variables_ini;
  while ( ++v40 < (int)off_7B1498 )
  {
    v42 = rglString::same_as(v41, (const rglString *)v113);
    v41 = (rglString *)((char *)v41 + 288);
    if ( v42 == 1 )
    {
      if ( v40 >= 0 )
      {
        if ( v40 >= (int)off_7B1498 )
        {
          v44 = 0.0;
        }
        else
        {
          v43 = (const char *)rglString::char_p((rglString *)((char *)v41 - 144));
          v44 = strtod(v43, 0);
        }
        v39 = 1;
        v106 = v44;
      }
      break;
    }
  }
  rglString::rglString((rglString *)v94, "_text_size_y");
  rglString::operator+(v95, a2, v94);
  rglString::operator=(v113, v95);
  rglString::~rglString((rglString *)v95);
  rglString::~rglString((rglString *)v94);
  v45 = -1;
  v46 = (rglString *)&game_variables_ini;
  while ( ++v45 < (int)off_7B1498 )
  {
    v47 = rglString::same_as(v46, (const rglString *)v113);
    v46 = (rglString *)((char *)v46 + 288);
    if ( v47 == 1 )
    {
      if ( v45 >= 0 )
      {
        if ( v45 >= (int)off_7B1498 )
        {
          v107 = 0.0;
        }
        else
        {
          v48 = (const char *)rglString::char_p((rglString *)((char *)v46 - 144));
          v49 = strtod(v48, 0);
          v107 = v49;
        }
        goto LABEL_68;
      }
      break;
    }
  }
  if ( v39 != 1 )
    goto LABEL_69;
LABEL_68:
  (*(void (__fastcall **)(float *, float *))(*(_DWORD *)a1 + 128))(a1, &v106);
  v6 = 1;
LABEL_69:
  v50 = 0;
  v106 = 0.0;
  v107 = 0.0;
  rglString::rglString((rglString *)v92, "_text_position_x");
  rglString::operator+(v93, a2, v92);
  rglString::operator=(v113, v93);
  rglString::~rglString((rglString *)v93);
  rglString::~rglString((rglString *)v92);
  v51 = -1;
  v52 = (rglString *)&game_variables_ini;
  while ( ++v51 < (int)off_7B1498 )
  {
    v53 = rglString::same_as(v52, (const rglString *)v113);
    v52 = (rglString *)((char *)v52 + 288);
    if ( v53 == 1 )
    {
      if ( v51 >= 0 )
      {
        if ( v51 >= (int)off_7B1498 )
        {
          v55 = 0.0;
        }
        else
        {
          v54 = (const char *)rglString::char_p((rglString *)((char *)v52 - 144));
          v55 = strtod(v54, 0);
        }
        v50 = 1;
        v106 = v55;
      }
      break;
    }
  }
  rglString::rglString((rglString *)v90, "_text_position_y");
  rglString::operator+(v91, a2, v90);
  rglString::operator=(v113, v91);
  rglString::~rglString((rglString *)v91);
  rglString::~rglString((rglString *)v90);
  v56 = -1;
  v57 = (rglString *)&game_variables_ini;
  while ( ++v56 < (int)off_7B1498 )
  {
    v58 = rglString::same_as(v57, (const rglString *)v113);
    v57 = (rglString *)((char *)v57 + 288);
    if ( v58 == 1 )
    {
      if ( v56 >= 0 )
      {
        if ( v56 >= (int)off_7B1498 )
        {
          v107 = 0.0;
        }
        else
        {
          v59 = (const char *)rglString::char_p((rglString *)((char *)v57 - 144));
          v60 = strtod(v59, 0);
          v107 = v60;
        }
        goto LABEL_86;
      }
      break;
    }
  }
  if ( v50 != 1 )
    goto LABEL_87;
LABEL_86:
  (*(void (__fastcall **)(float *, float *))(*(_DWORD *)a1 + 132))(a1, &v106);
  v6 = 1;
LABEL_87:
  rglString::rglString((rglString *)v88, "_text_flags");
  rglString::operator+(v89, a2, v88);
  rglString::operator=(v113, v89);
  rglString::~rglString((rglString *)v89);
  rglString::~rglString((rglString *)v88);
  v61 = -1;
  v62 = (rglString *)&game_variables_ini;
  while ( ++v61 < (int)off_7B1498 )
  {
    v63 = rglString::same_as(v62, (const rglString *)v113);
    v62 = (rglString *)((char *)v62 + 288);
    if ( v63 == 1 )
    {
      if ( v61 >= 0 )
      {
        v64 = *(void (__fastcall **)(float *, int *))(*(_DWORD *)a1 + 136);
        v65 = 0;
        if ( v61 < (int)off_7B1498 )
        {
          v66 = (const char *)rglString::char_p((rglString *)((char *)v62 - 144));
          sscanf(v66, "%x", &v114);
          v65 = v114;
        }
        v87 = v65;
        v64(a1, &v87);
        v6 = 1;
      }
      break;
    }
  }
  rglString::rglString((rglString *)v85, "_width");
  rglString::operator+(v86, a2, v85);
  rglString::operator=(v113, v86);
  rglString::~rglString((rglString *)v86);
  rglString::~rglString((rglString *)v85);
  v67 = -1;
  v68 = (rglString *)&game_variables_ini;
  while ( ++v67 < (int)off_7B1498 )
  {
    v69 = rglString::same_as(v68, (const rglString *)v113);
    v68 = (rglString *)((char *)v68 + 288);
    if ( v69 == 1 )
    {
      if ( v67 >= 0 )
      {
        v6 = 1;
        if ( (*(int (__fastcall **)(float *))(*(_DWORD *)a1 + 236))(a1) == 7 )
        {
          v70 = *(void (__fastcall **)(float *, float *))(*(_DWORD *)a1 + 244);
          if ( v67 >= (int)off_7B1498 )
          {
            v72 = 0.0;
          }
          else
          {
            v71 = (const char *)rglString::char_p((rglString *)((char *)v68 - 144));
            v72 = strtod(v71, 0);
          }
          v84 = v72;
          v70(a1, &v84);
        }
      }
      break;
    }
  }
  rglString::rglString((rglString *)v82, "_frame_thickness");
  rglString::operator+(v83, a2, v82);
  rglString::operator=(v113, v83);
  rglString::~rglString((rglString *)v83);
  rglString::~rglString((rglString *)v82);
  v73 = -1;
  v74 = (rglString *)&game_variables_ini;
  while ( ++v73 < (int)off_7B1498 )
  {
    v75 = rglString::same_as(v74, (const rglString *)v113);
    v74 = (rglString *)((char *)v74 + 288);
    if ( v75 == 1 )
    {
      if ( v73 >= 0 )
      {
        if ( (*(int (__fastcall **)(float *))(*(_DWORD *)a1 + 236))(a1) == 13 )
        {
          if ( v73 >= (int)off_7B1498 )
          {
            v77 = 0.0;
          }
          else
          {
            v76 = (const char *)rglString::char_p((rglString *)((char *)v74 - 144));
            v77 = strtod(v76, 0);
          }
          a1[1415] = v77;
        }
        goto LABEL_117;
      }
      break;
    }
  }
  if ( !v6 )
  {
    v78 = dword_3E5FC4;
    if ( dword_3E5FC4
      || (rglString::rglString((rglString *)v115, "ui_font_background"),
          dword_3E5FC4 = rglResource_manager::get_material((rglResource_manager *)&rgl_rm, (const rglString *)v115),
          rglString::~rglString((rglString *)v115),
          (v78 = dword_3E5FC4) != 0) )
    {
      if ( *(_DWORD *)(v78 + 332) )
      {
        v79 = (const char *)rglString::char_p(a2);
        rgl_post_warning_line("Could not find any definition for GUI widget \"%s\" in game_variables.txt", v79);
      }
    }
  }
LABEL_117:
  rglString::~rglString((rglString *)v113);
  return _stack_chk_guard;
}
