/*
 * func-name: _ZN12Party_window11update_goldEii
 * func-address: 0x2f450c
 * export-type: decompile
 * callers: 0x2f2cd4
 * callees: 0x512bc, 0x76c44, 0x76c70, 0x1b1dbc, 0x20ddf0, 0x20df1c, 0x20dff4
 */

int __fastcall Party_window::update_gold(Party_window *this, int a2, int a3)
{
  char *text; // r0
  char *v6; // r7
  char *v7; // r0
  int v8; // r5
  void (__fastcall *v9)(int *, int, _BYTE *); // r7
  int v11; // [sp+0h] [bp-3E0h] BYREF
  _BYTE v12[144]; // [sp+8h] [bp-3D8h] BYREF
  _BYTE v13[144]; // [sp+98h] [bp-348h] BYREF
  char v14[148]; // [sp+128h] [bp-2B8h] BYREF
  char v15[512]; // [sp+1BCh] [bp-224h] BYREF

  if ( !a2 )
  {
    rglString::rglString((rglString *)v14, "ui_money_value");
    text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v14);
    v6 = rglString::char_p((rglString *)text);
    Game::get_money_string((Game *)v13, cur_game, a3);
    v7 = rglString::char_p((rglString *)v13);
    rgl_snprintf(v15, 0x200u, v6, v7);
    rglString::~rglString((rglString *)v13);
    rglString::~rglString((rglString *)v14);
    v8 = *((_DWORD *)this + 122);
    v9 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v8 + 204);
    rglString::rglString((rglString *)v12, v15);
    v9(&v11, v8, v12);
    rglString::~rglString((rglString *)v12);
  }
  return _stack_chk_guard;
}
