/*
 * func-name: _ZN4Game24setup_slot_troop_overlayERK5TroopRK7rglVec2i
 * func-address: 0x19fd80
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0x76c44, 0x76c70, 0xa5254, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e1a0, 0x213f84, 0x2144e4
 */

int __fastcall Game::setup_slot_troop_overlay(int a1, Troop *a2, int a3, int a4)
{
  int v7; // r1
  int v8; // r5
  bool v9; // zf
  char *name; // r0
  const char *v11; // r0
  char *text; // r0
  const char *v13; // r0
  _BYTE v15[144]; // [sp+8h] [bp-3D8h] BYREF
  _BYTE v16[144]; // [sp+98h] [bp-348h] BYREF
  char v17[148]; // [sp+128h] [bp-2B8h] BYREF
  char v18[512]; // [sp+1BCh] [bp-224h] BYREF

  v7 = HIDWORD(rgl_cur_msec[dword_3E6C70]);
  dword_3E6C78 = rgl_cur_msec[dword_3E6C70];
  dword_3E6C7C = v7;
  if ( dword_3E6C6C )
    (*(void (__fastcall **)(int))(*(_DWORD *)dword_3E6C6C + 4))(dword_3E6C6C);
  v8 = 900;
  dword_3EA8E4 = -1;
  dword_3EA8E8 = -15724528;
  do
  {
    rglString::operator=((int)&rgl_window_manager[v8], "");
    v9 = v8 == 3744;
    v8 += 36;
  }
  while ( !v9 );
  dword_3E9F6C = 0;
  dword_3E9F70 = -1124744561;
  dword_3E9F68 = 0;
  dword_3E6C6C = 0;
  dword_3EA908 = 0;
  rglWindow_manager::set_overlay_mesh_position(rgl_window_manager, a3, 0);
  name = Troop::get_name(a2);
  v11 = (const char *)rglString::char_p((rglString *)name);
  rgl_snprintf(v18, 0x200u, "%s", v11);
  rglString::rglString((rglString *)v17, v18);
  rglWindow_manager::add_overlay_mesh_line(
    (rglWindow_manager *)rgl_window_manager,
    (const rglString *)v17,
    0.025,
    0xFFF0E0D0,
    1);
  rglString::~rglString((rglString *)v17);
  rglString::rglString((rglString *)v16, "ui_buying_price");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v16);
  v13 = (const char *)rglString::char_p((rglString *)text);
  rgl_snprintf(v18, 0x200u, v13, a4);
  rglString::~rglString((rglString *)v16);
  rglString::rglString((rglString *)v15, v18);
  rglWindow_manager::add_overlay_mesh_line(
    (rglWindow_manager *)rgl_window_manager,
    (const rglString *)v15,
    0.021,
    0xFFC0B0E0,
    1);
  rglString::~rglString((rglString *)v15);
  return _stack_chk_guard;
}
