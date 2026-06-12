/*
 * func-name: _ZN4Game15add_xp_to_troopEii
 * func-address: 0xa4c10
 * export-type: decompile
 * callers: 0x97dec, 0x1555e0, 0x1a0bf0, 0x1a8df0, 0x1a950c, 0x2ba560, 0x32cb18
 * callees: 0x512bc, 0x76c44, 0x76c70, 0xa5254, 0xcd7a0, 0x20ddf0, 0x20df1c, 0x20dff4, 0x2131cc, 0x21dd54
 */

int __fastcall Game::add_xp_to_troop(Game *this, int a2, int a3)
{
  int v4; // r11
  int v5; // r0
  int v6; // r6
  char *text; // r0
  const char *v8; // r0
  int v9; // r7
  int v10; // r1
  int v11; // r0
  _DWORD *v12; // r4
  int v13; // r4
  int v14; // r6
  char *v15; // r0
  const char *v16; // r0
  int v17; // r7
  unsigned int v18; // r8
  char *v19; // r0
  int v20; // r2
  unsigned int v21; // r0
  int v22; // r1
  int v23; // r2
  unsigned int v24; // r4
  char *v25; // r0
  int v26; // r2
  unsigned int v27; // r0
  int v28; // r1
  int v29; // r2
  char *v30; // r0
  const char *v31; // r4
  rglString *name; // r0
  int v33; // r0
  _DWORD *v35; // [sp+20h] [bp-5F8h]
  _DWORD *v36; // [sp+24h] [bp-5F4h]
  _DWORD *v37; // [sp+28h] [bp-5F0h]
  _DWORD *v38; // [sp+2Ch] [bp-5ECh]
  _DWORD *v39; // [sp+30h] [bp-5E8h]
  Troop *v40; // [sp+34h] [bp-5E4h]
  int v41; // [sp+38h] [bp-5E0h]
  _DWORD *v42; // [sp+3Ch] [bp-5DCh]
  unsigned int *v43; // [sp+40h] [bp-5D8h]
  _DWORD *v44; // [sp+44h] [bp-5D4h]
  _BYTE v45[144]; // [sp+48h] [bp-5D0h] BYREF
  _BYTE v46[144]; // [sp+D8h] [bp-540h] BYREF
  _BYTE v47[144]; // [sp+168h] [bp-4B0h] BYREF
  _BYTE v48[144]; // [sp+1F8h] [bp-420h] BYREF
  int v49; // [sp+288h] [bp-390h] BYREF
  int v50; // [sp+28Ch] [bp-38Ch] BYREF
  _DWORD v51[4]; // [sp+290h] [bp-388h] BYREF
  __int64 v52; // [sp+2A0h] [bp-378h]
  int v53; // [sp+2ACh] [bp-36Ch]
  int v54; // [sp+2B0h] [bp-368h]
  _BYTE v55[144]; // [sp+2B8h] [bp-360h] BYREF
  char v56[148]; // [sp+348h] [bp-2D0h] BYREF
  char v57[512]; // [sp+3DCh] [bp-23Ch] BYREF

  v4 = a3;
  if ( a3 < 0 )
  {
    v6 = a2;
    v39 = (_DWORD *)((char *)this + 1756);
    v4 = 0;
  }
  else
  {
    v5 = *((_DWORD *)this + 439);
    if ( a3 > 29999 )
      v4 = 29999;
    v6 = a2;
    v39 = (_DWORD *)((char *)this + 1756);
    if ( v5 == a2 && v4 >= 1 && *((_DWORD *)this + 20546) && dword_451184 && !off_7B8FDC )
    {
      rglString::rglString((rglString *)v56, "ui_you_got_number_experience");
      text = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v56);
      v8 = (const char *)rglString::char_p((rglString *)text);
      rgl_snprintf(v57, 0x200u, v8, v4);
      rglString::~rglString((rglString *)v56);
      rglString::rglString((rglString *)v55, v57);
      rglWindow_manager::post_qued_msg_line((rglWindow_manager *)&rgl_window_manager, (const rglString *)v55, -1);
      rglString::~rglString((rglString *)v55);
    }
  }
  v9 = *(_DWORD *)(&stru_140C8.st_info + (_DWORD)this) + 4040 * v6;
  v38 = (_DWORD *)(v9 + 692);
  v10 = *(_DWORD *)(v9 + 692) + v4;
  *(_DWORD *)(v9 + 692) = v10;
  v12 = (_DWORD *)(v9 + 712);
  v11 = *(_DWORD *)(v9 + 712);
  v42 = (_DWORD *)(v9 + 712);
  if ( v10 >= dword_3A1B14[v11 + 1] )
  {
    v37 = (_DWORD *)(v9 + 708);
    v36 = (_DWORD *)(v9 + 704);
    v35 = (_DWORD *)(v9 + 700);
    v44 = (_DWORD *)((char *)this + 82076);
    v43 = (unsigned int *)((char *)this + 82088);
    v40 = (Troop *)v9;
    while ( 1 )
    {
      v41 = v6;
      ++*v35;
      ++*v36;
      *v37 += 10;
      *v12 = v11 + 1;
      v13 = v6;
      v14 = 0;
      if ( *v39 != v13 )
        break;
      v51[0] = 0;
      v51[1] = -1;
      v51[3] = 0;
      v52 = 0;
      v53 = 1065353216;
      v54 = 0;
      v51[2] = 1;
      v50 = 1;
      v49 = 0;
      Game_sounds::play_sound_code(game_sounds, &v50, v51, &v49);
      rglString::rglString((rglString *)v48, "ui_you_have_advanced_to_level_number");
      v15 = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v48);
      v16 = (const char *)rglString::char_p((rglString *)v15);
      rgl_snprintf(v57, 0x200u, v16, *v42);
      rglString::~rglString((rglString *)v48);
      rglString::rglString((rglString *)v47, v57);
      rglWindow_manager::post_qued_msg_line(
        (rglWindow_manager *)&rgl_window_manager,
        (const rglString *)v47,
        (int)&unk_FFF000);
      v17 = v13;
      rglString::~rglString((rglString *)v47);
LABEL_39:
      v12 = v42;
      v6 = v17;
      v11 = *v42;
      if ( *v38 < dword_3A1B14[*v42 + 1] )
        return _stack_chk_guard;
    }
    while ( 1 )
    {
      v18 = *((_DWORD *)this + 434);
      if ( *v43 <= v18 )
        rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 434));
      if ( v18 <= 0x2716 )
      {
        v19 = (char *)this + 8 * v18;
        if ( *((_DWORD *)v19 + 500) == v18 )
          goto LABEL_25;
      }
      v20 = 1;
      v21 = v18 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v18 % 0x2717) + 500) == v18 )
        break;
      do
      {
        v22 = v20;
        v21 = (int)(v21 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v21 + 500) == v18 )
          break;
        ++v20;
      }
      while ( v22 < 1000 );
      v23 = -1;
      if ( v22 < 1000 )
        break;
LABEL_26:
      v17 = v13;
      if ( v14 >= *(_DWORD *)(23824 * (v23 & 0xF) + *(_DWORD *)(*v44 + 4 * (v23 >> 4)) + 580) )
        goto LABEL_39;
      v24 = *((_DWORD *)this + 434);
      if ( *v43 <= v24 )
        rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 434));
      if ( v24 <= 0x2716 )
      {
        v25 = (char *)this + 8 * v24;
        if ( *((_DWORD *)v25 + 500) == v24 )
          goto LABEL_36;
      }
      v26 = 1;
      v27 = v24 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v24 % 0x2717) + 500) == v24 )
        goto LABEL_35;
      do
      {
        v28 = v26;
        v27 = (int)(v27 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v27 + 500) == v24 )
          break;
        ++v26;
      }
      while ( v28 < 1000 );
      v29 = -1;
      if ( v28 < 1000 )
      {
LABEL_35:
        v25 = (char *)this + 8 * v27;
LABEL_36:
        v29 = *((_DWORD *)v25 + 501);
      }
      if ( *(_DWORD *)(*(_DWORD *)(23824 * (v29 & 0xF) + *(_DWORD *)(*v44 + 4 * (v29 >> 4)) + 568) + 32 * v14 + 4) == v17 )
      {
        rglString::rglString((rglString *)v46, "ui_value_has_advanced_to_level_number");
        v30 = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v46);
        v31 = (const char *)rglString::char_p((rglString *)v30);
        name = (rglString *)Troop::get_name(v40);
        v33 = rglString::char_p(name);
        rgl_snprintf(v57, 0x200u, v31, v33, *v42);
        rglString::~rglString((rglString *)v46);
        rglString::rglString((rglString *)v45, v57);
        rglWindow_manager::post_qued_msg_line(
          (rglWindow_manager *)&rgl_window_manager,
          (const rglString *)v45,
          (int)&unk_FFF000);
        rglString::~rglString((rglString *)v45);
      }
      v13 = v41;
      ++v14;
    }
    v19 = (char *)this + 8 * v21;
LABEL_25:
    v23 = *((_DWORD *)v19 + 501);
    goto LABEL_26;
  }
  return _stack_chk_guard;
}
