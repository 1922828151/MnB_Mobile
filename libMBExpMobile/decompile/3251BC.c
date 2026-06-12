/*
 * func-name: _ZN10Map_window17update_map_cameraEf
 * func-address: 0x3251bc
 * export-type: decompile
 * callers: 0x31daec, 0x31fe68
 * callees: 0x50ec0, 0x510dc, 0x5113c, 0x516b8, 0x51b44, 0x107d64, 0x1214dc, 0x20bcfc, 0x333a94
 */

int __fastcall Map_window::update_map_camera(Map_window *this, float a2)
{
  float *v4; // r9
  char *v5; // r11
  float v6; // s2
  float *v7; // r5
  float *v8; // r10
  float *v9; // r6
  float v10; // s0
  float v11; // s4
  float v12; // s6
  float v13; // s10
  float *v14; // r7
  float v15; // s12
  float *v16; // r0
  float v17; // s8
  float v18; // s14
  float v19; // s8
  int *v20; // r9
  float v21; // s0
  int v22; // r0
  unsigned __int32 v23; // r1
  unsigned int v24; // r2
  int v25; // r7
  int v26; // r5
  int v27; // r2
  int v28; // r1
  float *v29; // r0
  float v30; // s0
  float v31; // s0
  float v32; // s2
  float v33; // s4
  float v34; // s6
  __int64 v35; // d17
  float v36; // r6
  float v37; // s22
  float v38; // r0
  unsigned int v39; // s6
  unsigned int v40; // s10
  float v41; // s4
  float v42; // s14
  float v43; // s26
  float v44; // s22
  float v45; // r6
  float v46; // s24
  float v47; // s28
  float v48; // r0
  float v49; // s8
  float v50; // s10
  float v51; // s0
  bool v52; // fnf
  float v53; // s2
  float v54; // s0
  unsigned int v55; // s8
  float v56; // s4
  float *v57; // r0
  unsigned int v58; // s10
  unsigned int v59; // r2
  unsigned int v60; // r6
  int v61; // r1
  float v62; // s2
  float v63; // s4
  int v64; // r5
  int v65; // r6
  int v66; // r3
  int v67; // r6
  int v68; // r1
  __int64 v69; // d18
  __int64 v70; // d19
  __int64 v71; // d20
  __int64 v72; // d21
  __int64 v73; // d23
  unsigned __int64 v74; // d16
  __int64 v75; // d17
  float v76; // s2
  float v77; // s0
  float v78; // r0
  float v79; // s2
  float v80; // s4
  float *v81; // t1
  char *v82; // r2
  __int64 v83; // d17
  unsigned int v85; // r3
  int v86; // r7
  int v87; // r2
  float *v88; // r0
  float v89; // s24
  float v90; // s22
  float v91; // s20
  float v92; // s0
  float v93; // s2
  float *v94; // [sp+0h] [bp-C0h]
  float *v95; // [sp+4h] [bp-BCh]
  float v96[5]; // [sp+8h] [bp-B8h] BYREF
  float v97; // [sp+1Ch] [bp-A4h] BYREF
  unsigned __int64 v98; // [sp+20h] [bp-A0h] BYREF
  __int64 v99; // [sp+28h] [bp-98h]
  __int64 v100; // [sp+30h] [bp-90h]
  __int64 v101; // [sp+38h] [bp-88h]
  __int64 v102; // [sp+40h] [bp-80h]
  __int64 v103; // [sp+48h] [bp-78h]
  __int64 v104; // [sp+50h] [bp-70h]
  __int64 v105; // [sp+58h] [bp-68h]

  v4 = (float *)((char *)this + 1152);
  v5 = (char *)this + 1108;
  v6 = *((float *)this + 288);
  v7 = (float *)((char *)this + 1156);
  v8 = (float *)((char *)this + 1112);
  v9 = (float *)((char *)this + 1160);
  v94 = (float *)((char *)this + 1140);
  v10 = (float)((float)(a2 * 7.5) * v6) + *((float *)this + 277);
  v11 = *((float *)this + 289);
  *((float *)this + 277) = v10;
  *((float *)this + 278) = (float)((float)(a2 * 7.5) * v11) + *((float *)this + 278);
  v12 = *((float *)this + 290);
  *((float *)this + 285) = *((float *)this + 285) + (float)((float)(a2 * 7.5) * v12);
  v13 = flt_451350;
  if ( !*(_DWORD *)(cur_game + 103272) && rgl_keys[0] && (_DWORD)qword_44FB94 && dword_4511C8 )
  {
    v13 = flt_451350 * 1.5;
    v12 = 0.0;
    *v94 = 0.0;
    *v9 = 0.0;
  }
  v14 = (float *)((char *)this + 1164);
  v15 = *((float *)this + 291);
  if ( v15 > 0.00001 || v15 < -0.00001 )
  {
    v16 = (float *)((char *)this + 1148);
    v17 = *((float *)this + 287);
    v18 = (float)((float)(a2 * 7.5) * v15) + v17;
    *((float *)this + 287) = v18;
    if ( v18 >= 3.5 )
    {
      if ( v18 > v13 )
      {
        v18 = v13;
        *v16 = v13;
      }
    }
    else
    {
      v18 = 3.5;
      *v16 = 3.5;
    }
    if ( v17 != v18 )
    {
      Map_window::update_label_scale(this);
      v10 = *(float *)v5;
      v15 = *v14;
      v12 = *v9;
      v11 = *v7;
      v6 = *v4;
    }
  }
  v19 = (float)(a2 * -9.8) + 1.0;
  if ( v19 < 0.0 )
    v19 = 0.0;
  *v4 = v19 * v6;
  *v7 = v19 * v11;
  *v9 = v19 * v12;
  *v14 = v19 * v15;
  if ( v10 >= map_valid_min )
  {
    if ( v10 > map_valid_max )
      *(float *)v5 = map_valid_max;
  }
  else
  {
    *(float *)v5 = map_valid_min;
  }
  if ( *v8 >= flt_1778744 )
  {
    if ( *v8 > flt_177873C )
      *v8 = flt_177873C;
  }
  else
  {
    *v8 = flt_1778744;
  }
  v95 = (float *)((char *)this + 1148);
  v20 = (int *)((char *)this + 1144);
  v21 = (float)(*((float *)this + 287) * 0.014) + 0.23;
  *((float *)this + 286) = v21;
  if ( v21 >= 0.1 )
  {
    if ( v21 <= 1.5708 )
      goto LABEL_29;
    v22 = 1070141403;
  }
  else
  {
    v22 = 1036831949;
  }
  *v20 = v22;
LABEL_29:
  if ( !*(_BYTE *)(cur_game + 1752) )
    goto LABEL_45;
  v23 = *(_DWORD *)(cur_game + 1748);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v23 )
    goto LABEL_43;
  if ( v23 > 0x2716 || (v24 = *(_DWORD *)(cur_game + 1748), *(_DWORD *)(cur_game + 8 * v23 + 2000) != v23) )
  {
    v24 = v23 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v23 % 0x2717) + 2000) != v23 )
    {
      v25 = 1;
      do
      {
        v26 = v25;
        v24 = (int)(v24 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v24 + 2000) == v23 )
          break;
        ++v25;
      }
      while ( v26 < 1000 );
      if ( v26 >= 1000 )
        goto LABEL_43;
    }
  }
  if ( *(int *)(cur_game + 8 * v24 + 2004) < 0
    || *(_DWORD *)(23824 * (*(_DWORD *)(cur_game + 8 * v24 + 2004) & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                             + ((*(_DWORD *)(cur_game + 8 * v24 + 2004) >> 2) & 0x3FFFFFFC))
                 + 4) != 1 )
  {
LABEL_43:
    *((float *)this + 281) = *((float *)this + 281) * 0.0;
    *((float *)this + 282) = *((float *)this + 282) * 0.0;
    v29 = (float *)((char *)this + 1132);
    v30 = *((float *)this + 283) * 0.0;
LABEL_44:
    *v29 = v30;
    goto LABEL_45;
  }
  if ( v23 <= 0x2716 && (v27 = cur_game + 8 * v23, *(_DWORD *)(v27 + 2000) == v23) )
  {
    v28 = *(_DWORD *)(v27 + 2004);
  }
  else
  {
    v85 = v23 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v23 % 0x2717) + 2000) == v23 )
      goto LABEL_71;
    v86 = 1;
    do
    {
      v87 = v86;
      v85 = (int)(v85 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v85 + 2000) == v23 )
        break;
      ++v86;
    }
    while ( v87 < 1000 );
    v28 = -1;
    if ( v87 < 1000 )
LABEL_71:
      v28 = *(_DWORD *)(cur_game + 8 * v85 + 2004);
  }
  v88 = (float *)(23824 * (v28 & 0xF)
                + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v28 >> 4)));
  v89 = v88[76] - *(float *)v5;
  v90 = v88[77] - *v8;
  v91 = (float)(v88[78] + 1.0) - *((float *)this + 279);
  if ( sqrtf((float)((float)(v89 * v89) + (float)(v90 * v90)) + (float)(v91 * v91)) > (float)(*v95 * 0.05) )
  {
    v92 = -10.0;
    v93 = -10.0;
    if ( v89 >= -10.0 )
    {
      v93 = v89;
      if ( v89 > 10.0 )
        v93 = 10.0;
    }
    if ( v90 >= -10.0 )
    {
      v92 = v90;
      if ( v90 > 10.0 )
        v92 = 10.0;
    }
    *((float *)this + 281) = (float)((float)(v93 * 4.0) * a2) + *((float *)this + 281);
    v29 = (float *)((char *)this + 1132);
    *((float *)this + 282) = (float)((float)(v92 * 4.0) * a2) + *((float *)this + 282);
    v30 = (float)((float)(v91 * 4.0) * a2) + *((float *)this + 283);
    goto LABEL_44;
  }
LABEL_45:
  v31 = *((float *)this + 281);
  v32 = *((float *)this + 282);
  v33 = *((float *)this + 283);
  *(float *)v5 = (float)(v31 * a2) + *(float *)v5;
  v34 = (float)(a2 * -2.0) + 1.0;
  *v8 = (float)(v32 * a2) + *v8;
  *((float *)this + 279) = (float)(v33 * a2) + *((float *)this + 279);
  *((float *)this + 281) = v34 * v31;
  *((float *)this + 282) = v34 * v32;
  *((float *)this + 283) = v34 * v33;
  v98 = 1065353216;
  v35 = *((_QWORD *)v5 + 1);
  v104 = *(_QWORD *)v5;
  v105 = v35;
  v36 = *v94;
  v37 = sinf(COERCE_FLOAT(*(_DWORD *)v94 ^ 0x80000000));
  v38 = cosf(v36);
  *(float *)&v39 = (float)(v38 * 1.0) - (float)(v37 * -0.0);
  *(float *)&v40 = (float)(v38 * 0.0) + v37;
  v41 = v37 * 0.0;
  v42 = (float)(v38 * 0.0) - (float)(v37 * -0.000000043711);
  v43 = (float)(v37 * 0.0) - v38;
  v44 = (float)(v37 * 1.0) + (float)(v38 * -0.0);
  v98 = __PAIR64__(v40, v39);
  *(float *)&v99 = v42;
  v45 = *(float *)v20;
  v46 = v41 + (float)(v38 * -0.000000043711);
  v47 = sinf(COERCE_FLOAT(*v20 ^ 0x80000000));
  v48 = cosf(v45);
  *(float *)&v102 = (float)(v48 * v44) - (float)(v47 * 0.0);
  *((float *)&v102 + 1) = (float)(v48 * v43) - (float)(v47 * -0.000000043711);
  *(float *)&v103 = (float)(v48 * v46) - v47;
  *(float *)&v100 = (float)(v48 * 0.0) + (float)(v47 * v44);
  *((float *)&v100 + 1) = (float)(v48 * -0.000000043711) + (float)(v47 * v43);
  *(float *)&v101 = v48 + (float)(v47 * v46);
  v49 = *v95 * *((float *)&v102 + 1);
  v50 = *v95 * *(float *)&v103;
  *(float *)&v104 = (float)(*(float *)&v102 * *v95) + *(float *)&v104;
  *((float *)&v104 + 1) = v49 + *((float *)&v104 + 1);
  v97 = 0.0;
  *(float *)&v105 = v50 + *(float *)&v35;
  v96[0] = *(float *)&v104 - (float)(*(float *)&v102 * 0.5);
  v96[1] = *((float *)&v104 + 1) - (float)(*((float *)&v102 + 1) * 0.5);
  v96[2] = (float)(v50 + *(float *)&v35) - (float)(*(float *)&v103 * 0.5);
  Game::get_height_at_point((int)&basic_game, (int)off_7B8F44, v96, &v97);
  v51 = v97 + 0.5;
  v52 = *(float *)&v105 < (float)(v97 + 0.5);
  v97 = v97 + 0.5;
  if ( v52 )
    *(float *)&v105 = v51;
  v53 = *(float *)(cur_game + 82840);
  v54 = (float)((float)((float)((float)(v53 + 0.4) * (float)(v53 + 0.4)) * (float)(*(float *)(cur_game + 82836) + 1.0))
              * 0.08)
      / (float)(*v95 + 10.0);
  if ( v53 > 0.9 )
  {
    v54 = v54 * 1.7;
    if ( v53 > 0.94 )
    {
      v54 = v54 * 1.6;
      if ( v53 > 0.98 )
        v54 = v54 * 1.5;
    }
  }
  v55 = (unsigned int)(float)(*(float *)(cur_game + 344) * 256.0);
  v56 = 0.0001;
  v57 = (float *)off_7B8F44;
  v58 = (unsigned int)(float)(*(float *)(cur_game + 352) * 256.0);
  v59 = (unsigned int)(float)(*(float *)(cur_game + 348) * 256.0);
  v60 = (unsigned int)(float)(*(float *)(cur_game + 356) * 256.0);
  v61 = v58;
  if ( v54 > 0.0001 )
    v56 = v54;
  v62 = 1.0 / v56;
  v63 = 0.0;
  *((_BYTE *)off_7B8F44 + 232) = 1;
  v57[55] = 0.0;
  v64 = -16777216;
  if ( v60 < 0xFF )
    v64 = v60 << 24;
  v65 = 16711680;
  if ( v55 < 0xFF )
    v65 = v55 << 16;
  v66 = v65 | v64;
  v67 = 65280;
  if ( v59 < 0xFF )
    v67 = v59 << 8;
  if ( v58 >= 0xFF )
    v61 = 255;
  v68 = v66 | v67 | v61;
  if ( v62 >= 0.0 )
  {
    if ( v62 >= 10000.0 )
      v62 = 10000.0;
    v63 = v62;
  }
  v57[56] = v63;
  *((_DWORD *)v57 + 57) = v68;
  v57[59] = v54;
  v69 = v100;
  v70 = v101;
  v71 = v102;
  v72 = v103;
  v73 = v105;
  v74 = v98;
  v75 = v99;
  *(_QWORD *)((char *)this + 1060) = v104;
  *(_QWORD *)((char *)this + 1068) = v73;
  *(_QWORD *)((char *)this + 1044) = v71;
  *(_QWORD *)((char *)this + 1052) = v72;
  *(_QWORD *)((char *)this + 1028) = v69;
  *(_QWORD *)((char *)this + 1036) = v70;
  *(_QWORD *)((char *)this + 1012) = v74;
  *(_QWORD *)((char *)this + 1020) = v75;
  rglCamera::compute_clip_planes((Map_window *)((char *)this + 812));
  v76 = flt_3E6C40;
  v77 = *(float *)&dword_3E6C44;
  *((_DWORD *)this + 275) = 1060288706;
  *((_BYTE *)this + 812) = 1;
  *((_DWORD *)this + 273) = 1045220557;
  *((_DWORD *)this + 274) = 1133903872;
  v78 = tanf(0.34907);
  *((float *)this + 269) = -(float)((float)(v76 / v77) * (float)(v78 * 0.2));
  *((float *)this + 270) = (float)(v76 / v77) * (float)(v78 * 0.2);
  *((float *)this + 272) = v78 * -0.2;
  *((float *)this + 271) = v78 * 0.2;
  rglCamera::compute_clip_planes((Map_window *)((char *)this + 812));
  qmemcpy((void *)(*((_DWORD *)this + 111) + 840), (char *)this + 812, 0x128u);
  v79 = -*((float *)&v102 + 1);
  v80 = -*(float *)&v103;
  v81 = (float *)off_7B8F44;
  *((float *)off_7B8F44 + 197) = -*(float *)&v102;
  v81[198] = v79;
  v81[199] = v80;
  v82 = (char *)off_7B8F44;
  v83 = v105;
  *(_QWORD *)((char *)off_7B8F44 + 804) = v104;
  *(_QWORD *)(v82 + 812) = v83;
  return rglSound_manager::set_listener_frame((int)&rgl_sound_manager, (__int64 *)&v98);
}
