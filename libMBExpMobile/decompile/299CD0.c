/*
 * func-name: _ZN16Load_save_window8activateEv
 * func-address: 0x299cd0
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x51c88, 0x76c70, 0x131a78, 0x13e798, 0x1dcf10, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x21da90, 0x26c03c, 0x271f74, 0x29b31c, 0x29b818, 0x3546d0
 */

int __fastcall Load_save_window::activate(Load_save_window *this)
{
  int v2; // r5
  rglSimple_button **v3; // r6
  _DWORD *v4; // r7
  bool v5; // zf
  int v6; // r6
  rglContainer_widget *v7; // r8
  char *text; // r9
  rglString *v9; // r7
  _BOOL4 v10; // r0
  char *v11; // r0
  float v12; // s16
  char *v13; // r9
  int v14; // r6
  rglString *v15; // r5
  _BOOL4 v16; // r0
  char *v17; // r0
  float v18; // s16
  int new_button; // r6
  rglString *v20; // r0
  int v21; // r6
  int v22; // r6
  rglContainer_widget *v23; // r10
  char *v24; // r8
  int v25; // r5
  rglString *v26; // r7
  _BOOL4 v27; // r0
  Load_save_window *v28; // r9
  char *v29; // r0
  float v30; // s16
  int v31; // r5
  int v32; // r6
  rglContainer_widget *v33; // r10
  char *v34; // r8
  int v35; // r5
  rglString *v36; // r7
  _BOOL4 v37; // r0
  char *v38; // r0
  float v39; // s16
  int v40; // r7
  int v41; // r4
  Load_save_window *v42; // r5
  int v43; // r6
  char *v44; // r10
  unsigned int v45; // r0
  int v46; // r1
  int v47; // r6
  int v48; // r8
  int v49; // r9
  int v50; // r11
  int v51; // r2
  float v52; // s0
  float v53; // s2
  float v54; // s6
  float v55; // s4
  bool v56; // zf
  _DWORD *v57; // r1
  _DWORD *v58; // r2
  unsigned int v59; // r0
  int v60; // r6
  _DWORD *v61; // r2
  _DWORD *v62; // r1
  unsigned int v63; // r0
  int v64; // r6
  int v65; // r7
  _DWORD *v66; // r2
  _DWORD *v67; // r1
  unsigned int v68; // r0
  int v69; // r6
  _DWORD *v70; // r2
  _DWORD *v71; // r1
  int v72; // r0
  int i; // r0
  int v74; // r1
  int v76; // [sp+1Ch] [bp-824h]
  unsigned int v77; // [sp+20h] [bp-820h]
  _DWORD *v78; // [sp+24h] [bp-81Ch]
  _BYTE v79[144]; // [sp+28h] [bp-818h] BYREF
  _BYTE v80[144]; // [sp+B8h] [bp-788h] BYREF
  _BYTE v81[144]; // [sp+148h] [bp-6F8h] BYREF
  _BYTE v82[144]; // [sp+1D8h] [bp-668h] BYREF
  _BYTE v83[144]; // [sp+268h] [bp-5D8h] BYREF
  _BYTE v84[144]; // [sp+2F8h] [bp-548h] BYREF
  _BYTE v85[120]; // [sp+388h] [bp-4B8h] BYREF
  _BYTE v86[144]; // [sp+418h] [bp-428h] BYREF
  _BYTE v87[144]; // [sp+4A8h] [bp-398h] BYREF
  _BYTE v88[144]; // [sp+538h] [bp-308h] BYREF
  _BYTE v89[144]; // [sp+5C8h] [bp-278h] BYREF
  _BYTE v90[144]; // [sp+658h] [bp-1E8h] BYREF
  _DWORD v91[36]; // [sp+6E8h] [bp-158h] BYREF
  _DWORD *v92[34]; // [sp+778h] [bp-C8h] BYREF

  rglKeys::set_controller_state((int)rgl_keys, 1);
  v2 = 0;
  *((_BYTE *)this + 3392) = *(_DWORD *)(dword_7BAB1C + 24) == 5;
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  rglString::rglString((rglString *)v90, "load_save");
  *((_DWORD *)this + 795) = widget_create_root_window((const rglString *)v90, 1);
  rglString::~rglString((rglString *)v90);
  Load_save_window::build_save_game_data(this);
  v3 = (rglSimple_button **)((char *)this + 3184);
  v4 = (_DWORD *)((char *)this + 728);
  *((_QWORD *)this + 400) = 0;
  *((_QWORD *)this + 401) = 0;
  *((_QWORD *)this + 398) = 0;
  *((_QWORD *)this + 399) = 0;
  *((_DWORD *)this + 804) = 0;
  do
  {
    v5 = *v4 == 0;
    if ( !*v4 )
      v5 = *((_BYTE *)this + 3392) == 0;
    if ( !v5 )
      Load_save_window::build_save_game_button(this, *((rglContainer_widget **)this + 795), v2, v3);
    ++v2;
    ++v3;
    v4 += 76;
  }
  while ( v2 != 9 );
  v6 = -1;
  *((_DWORD *)this + 809) = -1;
  *((_DWORD *)this + 810) = -1;
  *((_DWORD *)this + 811) = -1;
  v7 = (rglContainer_widget *)*((_DWORD *)this + 795);
  if ( *((_BYTE *)this + 3392) )
  {
    rglString::rglString((rglString *)v89, "ui_save");
    text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v89);
    rglString::rglString((rglString *)v88, "save_b_done_h");
    v9 = (rglString *)game_variables_ini;
    do
    {
      if ( ++v6 >= (int)off_7B1498 )
      {
        v12 = 0.0;
        goto LABEL_21;
      }
      v10 = rglString::same_as(v9, (const rglString *)v88);
      v9 = (rglString *)((char *)v9 + 288);
    }
    while ( !v10 );
    if ( v6 < 0 )
    {
      v12 = 0.0;
    }
    else
    {
      v11 = rglString::char_p((rglString *)((char *)v9 - 144));
      v12 = strtod(v11, 0);
    }
LABEL_21:
    rglString::rglString((rglString *)v92, "short_button");
    rglString::rglString((rglString *)v91, "short_button_down");
    new_button = create_new_button(
                   v7,
                   (const rglString *)text,
                   0.0,
                   0,
                   v12,
                   (const rglString *)v92,
                   (const rglString *)v91,
                   3.0,
                   0.072,
                   0.085);
    rglString::~rglString((rglString *)v91);
    rglString::~rglString((rglString *)v92);
    *((_DWORD *)this + 805) = new_button;
    rglString::~rglString((rglString *)v88);
    v20 = (rglString *)v89;
  }
  else
  {
    rglString::rglString((rglString *)v87, "ui_restore");
    v13 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v87);
    rglString::rglString((rglString *)v86, "save_b_done_h");
    v14 = -1;
    v15 = (rglString *)game_variables_ini;
    do
    {
      if ( ++v14 >= (int)off_7B1498 )
      {
        v18 = 0.0;
        goto LABEL_23;
      }
      v16 = rglString::same_as(v15, (const rglString *)v86);
      v15 = (rglString *)((char *)v15 + 288);
    }
    while ( !v16 );
    if ( v14 < 0 )
    {
      v18 = 0.0;
    }
    else
    {
      v17 = rglString::char_p((rglString *)((char *)v15 - 144));
      v18 = strtod(v17, 0);
    }
LABEL_23:
    rglString::rglString((rglString *)v92, "short_button");
    rglString::rglString((rglString *)v91, "short_button_down");
    v21 = create_new_button(
            v7,
            (const rglString *)v13,
            0.0,
            0,
            v18,
            (const rglString *)v92,
            (const rglString *)v91,
            3.0,
            0.072,
            0.085);
    rglString::~rglString((rglString *)v91);
    rglString::~rglString((rglString *)v92);
    *((_DWORD *)this + 805) = v21;
    rglString::~rglString((rglString *)v86);
    v20 = (rglString *)v87;
  }
  rglString::~rglString(v20);
  v22 = *((_DWORD *)this + 805);
  rglString::rglString((rglString *)v85, "save_b_done");
  sub_271F74(v22, (rglString *)v85);
  rglString::~rglString((rglString *)v85);
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 805) + 228))(*((_DWORD *)this + 805));
  v23 = (rglContainer_widget *)*((_DWORD *)this + 795);
  rglString::rglString((rglString *)v84, "ui_cancel");
  v24 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v84);
  rglString::rglString((rglString *)v83, "save_b_cancel_h");
  v25 = -1;
  v26 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v25 >= (int)off_7B1498 )
    {
      v28 = this;
      v30 = 0.0;
      goto LABEL_31;
    }
    v27 = rglString::same_as(v26, (const rglString *)v83);
    v26 = (rglString *)((char *)v26 + 288);
  }
  while ( !v27 );
  v28 = this;
  if ( v25 < 0 )
  {
    v30 = 0.0;
  }
  else
  {
    v29 = rglString::char_p((rglString *)((char *)v26 - 144));
    v30 = strtod(v29, 0);
  }
LABEL_31:
  rglString::rglString((rglString *)v92, "short_button");
  rglString::rglString((rglString *)v91, "short_button_down");
  v31 = create_new_button(
          v23,
          (const rglString *)v24,
          0.0,
          0,
          v30,
          (const rglString *)v92,
          (const rglString *)v91,
          3.0,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v91);
  rglString::~rglString((rglString *)v92);
  *((_DWORD *)v28 + 806) = v31;
  rglString::~rglString((rglString *)v83);
  rglString::~rglString((rglString *)v84);
  v32 = *((_DWORD *)v28 + 806);
  rglString::rglString((rglString *)v82, "save_b_cancel");
  sub_271F74(v32, (rglString *)v82);
  rglString::~rglString((rglString *)v82);
  v33 = (rglContainer_widget *)*((_DWORD *)v28 + 795);
  rglString::rglString((rglString *)v81, "ui_delete");
  v34 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v81);
  rglString::rglString((rglString *)v80, "save_b_delete_h");
  v35 = -1;
  v36 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v35 >= (int)off_7B1498 )
    {
      v39 = 0.0;
      goto LABEL_38;
    }
    v37 = rglString::same_as(v36, (const rglString *)v80);
    v36 = (rglString *)((char *)v36 + 288);
  }
  while ( !v37 );
  if ( v35 < 0 )
  {
    v39 = 0.0;
  }
  else
  {
    v38 = rglString::char_p((rglString *)((char *)v36 - 144));
    v39 = strtod(v38, 0);
  }
LABEL_38:
  rglString::rglString((rglString *)v92, "short_button");
  rglString::rglString((rglString *)v91, "short_button_down");
  v40 = 0;
  v41 = create_new_button(
          v33,
          (const rglString *)v34,
          0.0,
          0,
          v39,
          (const rglString *)v92,
          (const rglString *)v91,
          3.0,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v91);
  rglString::~rglString((rglString *)v92);
  v42 = v28;
  *((_DWORD *)v28 + 807) = v41;
  rglString::~rglString((rglString *)v80);
  rglString::~rglString((rglString *)v81);
  v43 = *((_DWORD *)v28 + 807);
  rglString::rglString((rglString *)v79, "save_b_delete");
  sub_271F74(v43, (rglString *)v79);
  rglString::~rglString((rglString *)v79);
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v28 + 807) + 228))(*((_DWORD *)v28 + 807));
  v76 = (int)v28 + 324;
  v44 = (char *)v28 + 3184;
  v78 = (_DWORD *)((char *)v28 + 328);
  v77 = 0;
  do
  {
    v45 = *((_DWORD *)v42 + v40 + 796);
    if ( !v45 )
      goto LABEL_84;
    v46 = 0;
    v47 = 0;
    v48 = 0;
    v49 = 0;
    v50 = 0;
    do
    {
      v51 = *(_DWORD *)&v44[-4 * v46];
      if ( !v51 )
        goto LABEL_70;
      v52 = *(float *)(v45 + 412);
      v53 = *(float *)(v51 + 412);
      if ( v50 )
      {
        if ( v53 >= v52 || v53 <= *(float *)(v50 + 412) )
          goto LABEL_49;
      }
      else
      {
        v50 = 0;
        if ( v53 >= v52 )
          goto LABEL_49;
      }
      if ( fabsf(*(float *)(v51 + 416) - *(float *)(v45 + 416)) < 0.01 )
        v50 = *(_DWORD *)&v44[-4 * v46];
LABEL_49:
      if ( v49 )
      {
        if ( v53 <= v52 || v53 >= *(float *)(v49 + 412) )
          goto LABEL_56;
      }
      else
      {
        v49 = 0;
        if ( v53 <= v52 )
          goto LABEL_56;
      }
      if ( fabsf(*(float *)(v51 + 416) - *(float *)(v45 + 416)) < 0.01 )
        v49 = *(_DWORD *)&v44[-4 * v46];
LABEL_56:
      v54 = *(float *)(v45 + 416);
      v55 = *(float *)(v51 + 416);
      if ( v48 )
      {
        if ( v55 <= v54 || v55 >= *(float *)(v48 + 416) )
          goto LABEL_63;
      }
      else
      {
        v48 = 0;
        if ( v55 <= v54 )
          goto LABEL_63;
      }
      if ( fabsf(v53 - v52) < 0.01 )
        v48 = *(_DWORD *)&v44[-4 * v46];
LABEL_63:
      if ( v47 )
      {
        if ( v55 >= v54 || v55 <= *(float *)(v47 + 416) )
          goto LABEL_70;
      }
      else
      {
        v47 = 0;
        if ( v55 >= v54 )
          goto LABEL_70;
      }
      if ( fabsf(v53 - v52) < 0.01 )
        v47 = *(_DWORD *)&v44[-4 * v46];
LABEL_70:
      --v46;
    }
    while ( v46 != -9 );
    v56 = v47 == 0;
    v57 = v78;
    if ( !v47 )
      v47 = *((_DWORD *)v42 + 806);
    v91[0] = *((_DWORD *)v42 + v40 + 796);
    v58 = (_DWORD *)*((_DWORD *)v42 + 83);
    if ( v56 )
      v77 = v45;
    for ( ; v58; v58 = (_DWORD *)v58[2] )
    {
      while ( v58[4] < v45 )
      {
        v58 = (_DWORD *)v58[3];
        if ( !v58 )
          goto LABEL_80;
      }
      v57 = v58;
    }
LABEL_80:
    if ( v57 == v78 || v57[4] > v45 )
    {
      v92[0] = v91;
      v57 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
              v76,
              (int)v57,
              (int)&unk_3B2B78,
              v92);
    }
    v57[5] = v50;
    v57[6] = v49;
    v57[7] = v48;
    v57[8] = v47;
LABEL_84:
    ++v40;
  }
  while ( v40 != 9 );
  v59 = *((_DWORD *)v42 + 807);
  v60 = *((_DWORD *)v42 + 806);
  v91[0] = v59;
  v61 = (_DWORD *)*((_DWORD *)v42 + 83);
  if ( v61 )
  {
    v62 = v78;
    do
    {
      while ( v61[4] < v59 )
      {
        v61 = (_DWORD *)v61[3];
        if ( !v61 )
          goto LABEL_93;
      }
      v62 = v61;
      v61 = (_DWORD *)v61[2];
    }
    while ( v61 );
  }
  else
  {
    v62 = v78;
  }
LABEL_93:
  if ( v62 == v78 || v62[4] > v59 )
  {
    v92[0] = v91;
    v62 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
            v76,
            (int)v62,
            (int)&unk_3B2B78,
            v92);
  }
  v62[5] = 0;
  v62[6] = v60;
  v62[7] = v77;
  v62[8] = 0;
  v63 = *((_DWORD *)v42 + 806);
  v64 = *((_DWORD *)v42 + 805);
  v65 = *((_DWORD *)v42 + 807);
  v91[0] = v63;
  v66 = (_DWORD *)*((_DWORD *)v42 + 83);
  if ( v66 )
  {
    v67 = v78;
    do
    {
      while ( v66[4] < v63 )
      {
        v66 = (_DWORD *)v66[3];
        if ( !v66 )
          goto LABEL_104;
      }
      v67 = v66;
      v66 = (_DWORD *)v66[2];
    }
    while ( v66 );
  }
  else
  {
    v67 = v78;
  }
LABEL_104:
  if ( v67 == v78 || v67[4] > v63 )
  {
    v92[0] = v91;
    v67 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
            v76,
            (int)v67,
            (int)&unk_3B2B78,
            v92);
  }
  v67[5] = v65;
  v67[6] = v64;
  v67[7] = v77;
  v67[8] = 0;
  v68 = *((_DWORD *)v42 + 805);
  v69 = *((_DWORD *)v42 + 806);
  v91[0] = v68;
  v70 = (_DWORD *)*((_DWORD *)v42 + 83);
  if ( v70 )
  {
    v71 = v78;
    do
    {
      while ( v70[4] < v68 )
      {
        v70 = (_DWORD *)v70[3];
        if ( !v70 )
          goto LABEL_115;
      }
      v71 = v70;
      v70 = (_DWORD *)v70[2];
    }
    while ( v70 );
  }
  else
  {
    v71 = v78;
  }
LABEL_115:
  if ( v71 == v78 || v71[4] > v68 )
  {
    v92[0] = v91;
    v71 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
            v76,
            (int)v71,
            (int)&unk_3B2B78,
            v92);
  }
  v71[5] = v69;
  v71[6] = 0;
  v71[7] = v77;
  v71[8] = 0;
  v72 = *((_DWORD *)v42 + 806);
  *((_DWORD *)v42 + 99) = v72;
  if ( v72 )
  {
    if ( (*(_BYTE *)(v72 + 444) & 3) != 0 )
    {
      for ( i = *((_DWORD *)v42 + 84); (_DWORD *)i != v78; i = sub_3546D0(i) )
      {
        v74 = *(_DWORD *)(i + 16);
        if ( v74 && (*(_BYTE *)(v74 + 444) & 3) == 0 )
        {
          *((_DWORD *)v42 + 80) = v74;
          *((_DWORD *)v42 + 102) = 0;
        }
      }
    }
    else
    {
      *((_DWORD *)v42 + 80) = v72;
      *((_DWORD *)v42 + 102) = 0;
    }
  }
  return _stack_chk_guard;
}
