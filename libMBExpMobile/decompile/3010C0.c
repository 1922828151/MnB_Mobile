/*
 * func-name: _ZN16Inventory_window11update_goldEi
 * func-address: 0x3010c0
 * export-type: decompile
 * callers: 0x2fad9c, 0x2ff8b8
 * callees: 0x512bc, 0x76c44, 0x76c70, 0x1b1dbc, 0x20ddf0, 0x20df1c, 0x20dff4
 */

int __fastcall Inventory_window::update_gold(Inventory_window *this, int a2)
{
  _DWORD *v4; // r2
  int v5; // r7
  char *text; // r0
  char *v7; // r4
  char *v8; // r0
  int v9; // r5
  void (__fastcall *v10)(_BYTE *, int, _BYTE *); // r6
  _BYTE v12[8]; // [sp+8h] [bp-3E0h] BYREF
  _BYTE v13[144]; // [sp+10h] [bp-3D8h] BYREF
  _BYTE v14[144]; // [sp+A0h] [bp-348h] BYREF
  char v15[148]; // [sp+130h] [bp-2B8h] BYREF
  char v16[512]; // [sp+1C4h] [bp-224h] BYREF

  v4 = (_DWORD *)((char *)this + 20);
  if ( !a2 )
    v4 = (_DWORD *)(cur_game + 1756);
  v5 = *(_DWORD *)(*(_DWORD *)(cur_game + 82132) + 4040 * *v4 + 1488);
  rglString::rglString((rglString *)v15, "ui_money_value");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v15);
  v7 = rglString::char_p((rglString *)text);
  Game::get_money_string((Game *)v14, cur_game, v5);
  v8 = rglString::char_p((rglString *)v14);
  rgl_snprintf(v16, 0x200u, v7, v8);
  rglString::~rglString((rglString *)v14);
  rglString::~rglString((rglString *)v15);
  v9 = *((_DWORD *)this + a2 + 116);
  v10 = *(void (__fastcall **)(_BYTE *, int, _BYTE *))(*(_DWORD *)v9 + 204);
  rglString::rglString((rglString *)v13, v16);
  v10(v12, v9, v13);
  rglString::~rglString((rglString *)v13);
  return _stack_chk_guard;
}
