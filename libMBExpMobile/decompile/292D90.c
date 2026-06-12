/*
 * func-name: _ZN11Menu_window10setup_menuEv
 * func-address: 0x292d90
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0xb26a0, 0x13e798, 0x1ad728, 0x1b85dc, 0x1b8988, 0x20df1c, 0x20e0d8, 0x20ea7c, 0x210c24, 0x2150bc, 0x293480, 0x2935b4, 0x3546d0
 */

int __fastcall Menu_window::setup_menu(Menu_window *this)
{
  int v2; // r6
  int v3; // r8
  int v4; // r9
  const bool *text; // r0
  int v6; // r7
  rglScrollable_widget *v7; // r6
  char *v8; // r5
  unsigned int v9; // r3
  int v10; // r0
  _DWORD *v11; // r5
  int v12; // r11
  int v13; // r8
  int v14; // r1
  int v15; // r6
  void (__fastcall *v16)(_BYTE *, int, _BYTE *); // r10
  const bool *v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r0
  char *v21; // r7
  int v22; // r8
  int v23; // r2
  bool v24; // cc
  int v25; // r9
  int v26; // r6
  unsigned int v27; // r0
  int v28; // r5
  char *v29; // r1
  char *i; // r2
  int v31; // r5
  char *v32; // r1
  char *k; // r2
  char *j; // r2
  float v35; // s16
  int v36; // r0
  int v37; // r6
  int v38; // s0
  int v39; // r0
  int v40; // r0
  _DWORD *m; // r0
  int v42; // r1
  _DWORD *v44; // [sp+Ch] [bp-2CCh]
  _BYTE *v45; // [sp+10h] [bp-2C8h]
  _DWORD *v46; // [sp+14h] [bp-2C4h]
  float v47[2]; // [sp+28h] [bp-2B0h] BYREF
  _BYTE v48[15]; // [sp+30h] [bp-2A8h] BYREF
  char v49; // [sp+3Fh] [bp-299h] BYREF
  _BYTE v50[144]; // [sp+40h] [bp-298h] BYREF
  _BYTE v51[48]; // [sp+D0h] [bp-208h] BYREF
  _BYTE v52[151]; // [sp+160h] [bp-178h] BYREF
  char v53; // [sp+1F7h] [bp-E1h] BYREF
  int v54[37]; // [sp+1F8h] [bp-E0h] BYREF
  int v55; // [sp+28Ch] [bp-4Ch] BYREF
  _DWORD *v56[16]; // [sp+298h] [bp-40h] BYREF

  v2 = cur_game;
  v3 = *(unsigned __int32 *)((char *)&stru_14348.st_value + cur_game);
  v4 = game_menus;
  text = (const bool *)Game_menu::get_text((Game_menu *)(game_menus + 608 * v3));
  v6 = 0;
  v53 = 0;
  Basic_game::process_text((Basic_game *)v54, (const rglString *)&basic_game, text, &v53);
  rglString::operator=((int *)(v2 + 1804), v54);
  rglString::~rglString((rglString *)v54);
  v7 = (rglScrollable_widget *)*((_DWORD *)this + 160);
  rglString::remove_capped_parts((rglString *)v52, cur_game + 1804);
  rglScrollable_widget::presentation_set_text(v7, (const rglString *)v52);
  rglString::~rglString((rglString *)v52);
  v8 = (char *)this + 504;
  do
  {
    (*(void (__fastcall **)(_DWORD))(**(_DWORD **)&v8[4 * v6] + 220))(*(_DWORD *)&v8[4 * v6]);
    (*(void (__fastcall **)(_DWORD))(**(_DWORD **)&v8[4 * v6] + 232))(*(_DWORD *)&v8[4 * v6]);
    ++v6;
  }
  while ( v6 != 16 );
  v10 = v4 + 608 * v3;
  v46 = (_DWORD *)(v10 + 596);
  if ( *(int *)(v10 + 596) < 1 )
  {
LABEL_15:
    v14 = *((_DWORD *)this + 142);
    if ( v14 < 1 )
      goto LABEL_61;
  }
  else
  {
    v11 = (_DWORD *)(v10 + 600);
    v12 = 0;
    v13 = 0;
    v45 = (_BYTE *)(v10 + 288);
    v44 = (_DWORD *)(v10 + 600);
    while ( 1 )
    {
      v14 = *((_DWORD *)this + 142);
      if ( v14 > 15 )
        break;
      *((_BYTE *)&stru_16228.st_value + cur_game) = 0;
      rglString::clear((rglString *)&unk_7B9064);
      if ( Statement_block::run((Statement_block *)(*v11 + v12 + 432), 8) == 1 )
      {
        v15 = *((_DWORD *)this + *((_DWORD *)this + 142) + 126);
        v16 = *(void (__fastcall **)(_BYTE *, int, _BYTE *))(*(_DWORD *)v15 + 204);
        v17 = (const bool *)Game_menu_item::get_text((Game_menu_item *)(*v11 + v12));
        v49 = 0;
        Basic_game::process_text((Basic_game *)v50, (const rglString *)&basic_game, v17, &v49);
        rglString::remove_capped_parts((rglString *)v51, (int)v50);
        v16(v48, v15, v51);
        rglString::~rglString((rglString *)v51);
        rglString::~rglString((rglString *)v50);
        if ( (*v45 & 0x10) == 0 )
        {
          v18 = *((_DWORD *)this + *((_DWORD *)this + 142) + 126);
          (*(void (__fastcall **)(int))(*(_DWORD *)v18 + 224))(v18);
        }
        if ( *((_BYTE *)&stru_16228.st_value + cur_game) )
        {
          v19 = *((_DWORD *)this + *((_DWORD *)this + 142) + 126);
          (*(void (__fastcall **)(int))(*(_DWORD *)v19 + 228))(v19);
        }
        if ( dword_7B9070 )
        {
          v20 = *((_DWORD *)this + *((_DWORD *)this + 142) + 126);
          (*(void (__fastcall **)(int, void *))(*(_DWORD *)v20 + 8))(v20, &unk_7B9064);
        }
        v11 = v44;
        *((_DWORD *)this + (*((_DWORD *)this + 142))++ + 143) = v13;
      }
      v12 += 744;
      if ( ++v13 >= *v46 )
        goto LABEL_15;
    }
  }
  v21 = (char *)this + 328;
  v22 = v14;
  do
  {
    v23 = v22;
    v24 = v22 < v14;
    if ( v22 < v14 )
      v9 = (unsigned int)this + 4 * v22;
    v25 = 0;
    --v22;
    v26 = 0;
    if ( v24 )
      v25 = *(_DWORD *)(v9 + 504);
    v9 = v23 - 2;
    if ( v23 - 2 >= 0 )
      v9 = (unsigned int)this + 4 * v9;
    v27 = *((_DWORD *)this + v22 + 126);
    if ( v23 - 2 >= 0 )
      v26 = *(_DWORD *)(v9 + 504);
    if ( v23 == 1 )
    {
      v28 = *((_DWORD *)this + v14 + 125);
      v29 = (char *)this + 328;
      v55 = *((_DWORD *)this + v22 + 126);
      for ( i = (char *)*((_DWORD *)this + 83); i; v9 = (unsigned int)i )
      {
        while ( 1 )
        {
          v9 = *((_DWORD *)i + 4);
          if ( v9 >= v27 )
            break;
          i = (char *)*((_DWORD *)i + 3);
          if ( !i )
            goto LABEL_31;
        }
        v29 = i;
        i = (char *)*((_DWORD *)i + 2);
      }
LABEL_31:
      if ( v29 == v21 || *((_DWORD *)v29 + 4) > v27 )
      {
        v56[0] = &v55;
        v29 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                        (int)this + 324,
                        (int)v29,
                        (int)&unk_3B2B78,
                        v56);
      }
      *((_DWORD *)v29 + 5) = 0;
      *((_DWORD *)v29 + 6) = 0;
      *((_DWORD *)v29 + 7) = v28;
LABEL_54:
      *((_DWORD *)v29 + 8) = v25;
      goto LABEL_55;
    }
    if ( v23 != v14 )
    {
      v55 = *((_DWORD *)this + v22 + 126);
      v29 = (char *)this + 328;
      for ( j = (char *)*((_DWORD *)this + 83); j; v9 = (unsigned int)j )
      {
        while ( 1 )
        {
          v9 = *((_DWORD *)j + 4);
          if ( v9 >= v27 )
            break;
          j = (char *)*((_DWORD *)j + 3);
          if ( !j )
            goto LABEL_50;
        }
        v29 = j;
        j = (char *)*((_DWORD *)j + 2);
      }
LABEL_50:
      if ( v29 == v21 || *((_DWORD *)v29 + 4) > v27 )
      {
        v56[0] = &v55;
        v29 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                        (int)this + 324,
                        (int)v29,
                        (int)&unk_3B2B78,
                        v56);
      }
      *((_DWORD *)v29 + 5) = 0;
      *((_DWORD *)v29 + 6) = 0;
      *((_DWORD *)v29 + 7) = v26;
      goto LABEL_54;
    }
    v31 = *((_DWORD *)this + 126);
    v32 = (char *)this + 328;
    v55 = *((_DWORD *)this + v22 + 126);
    for ( k = (char *)*((_DWORD *)this + 83); k; v9 = (unsigned int)k )
    {
      while ( 1 )
      {
        v9 = *((_DWORD *)k + 4);
        if ( v9 >= v27 )
          break;
        k = (char *)*((_DWORD *)k + 3);
        if ( !k )
          goto LABEL_41;
      }
      v32 = k;
      k = (char *)*((_DWORD *)k + 2);
    }
LABEL_41:
    if ( v32 == v21 || *((_DWORD *)v32 + 4) > v27 )
    {
      v56[0] = &v55;
      v32 = (char *)std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                      (int)this + 324,
                      (int)v32,
                      (int)&unk_3B2B78,
                      v56);
    }
    *((_DWORD *)v32 + 5) = 0;
    *((_DWORD *)v32 + 6) = 0;
    *((_DWORD *)v32 + 7) = v26;
    *((_DWORD *)v32 + 8) = v31;
LABEL_55:
    v14 = *((_DWORD *)this + 142);
  }
  while ( v22 > 0 );
  v35 = 0.24;
  if ( (float)((float)v14 * 0.04) > 0.24 )
    v35 = (float)v14 * 0.04;
  if ( v14 >= 1 )
  {
    v36 = 0;
    do
    {
      v37 = v36 + 1;
      v38 = v36 + 1;
      v39 = *((_DWORD *)this + v36 + 126);
      v47[0] = (float)(*(float *)(v39 + 428) * -0.5) + 0.325;
      v47[1] = v35 + (float)((float)v38 * -0.04);
      rglWidget_base::set_position((_DWORD *)v39, (int *)v47);
      v36 = v37;
    }
    while ( v37 < *((_DWORD *)this + 142) );
  }
LABEL_61:
  (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(*((_DWORD *)this + 161) + 1864) + 120))(*(_DWORD *)(*((_DWORD *)this + 161) + 1864));
  rglScrollable_widget::update_sliders(*((rglScrollable_widget **)this + 161));
  v40 = *((_DWORD *)this + 126);
  *((_DWORD *)this + 99) = v40;
  if ( v40 )
  {
    if ( (*(_BYTE *)(v40 + 444) & 3) != 0 )
    {
      for ( m = (_DWORD *)*((_DWORD *)this + 84); m != (_DWORD *)((char *)this + 328); m = (_DWORD *)sub_3546D0(m) )
      {
        v42 = m[4];
        if ( v42 && (*(_BYTE *)(v42 + 444) & 3) == 0 )
        {
          *((_DWORD *)this + 80) = v42;
          *((_DWORD *)this + 102) = 0;
        }
      }
    }
    else
    {
      *((_DWORD *)this + 80) = v40;
      *((_DWORD *)this + 102) = 0;
    }
  }
  return _stack_chk_guard;
}
