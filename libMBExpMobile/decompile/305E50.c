/*
 * func-name: _ZN16Inventory_window13exchange_goldEi
 * func-address: 0x305e50
 * export-type: decompile
 * callers: 0x304890
 * callees: 0x512bc, 0x76c44, 0x76c70, 0x1b1dbc, 0x20ddf0, 0x20df1c, 0x20dff4
 */

int __fastcall Inventory_window::exchange_gold(Inventory_window *this, int a2)
{
  int v3; // r0
  char *v4; // r5
  char *v5; // r0
  char *v6; // r6
  int v7; // r2
  Game *v8; // r7
  int v9; // r1
  char *text; // r0
  char *v11; // r0
  char *v12; // r0
  char *v13; // r0
  int v14; // r5
  void (__fastcall *v15)(int *, int, _BYTE *); // r6
  int v17; // [sp+0h] [bp-588h] BYREF
  _BYTE v18[144]; // [sp+8h] [bp-580h] BYREF
  _BYTE v19[144]; // [sp+98h] [bp-4F0h] BYREF
  char v20; // [sp+128h] [bp-460h] BYREF
  _BYTE v21[144]; // [sp+1B8h] [bp-3D0h] BYREF
  char v22; // [sp+248h] [bp-340h] BYREF
  char v23[148]; // [sp+2D8h] [bp-2B0h] BYREF
  char s[512]; // [sp+36Ch] [bp-21Ch] BYREF

  v3 = *((_DWORD *)this + 778) + a2;
  *((_DWORD *)this + 778) = v3;
  if ( v3 < 0 )
  {
    v4 = v23;
    rglString::rglString((rglString *)v23, "ui_notification_payment_value");
    text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v23);
    v6 = rglString::char_p((rglString *)text);
    v8 = (Game *)&v22;
    v9 = cur_game;
    v7 = -*((_DWORD *)this + 778);
  }
  else
  {
    if ( v3 < 1 )
    {
      v4 = v19;
      rglString::rglString((rglString *)v19, "ui_no_cost");
      v12 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v19);
      v13 = rglString::char_p((rglString *)v12);
      rgl_snprintf(s, 0x200u, v13);
      goto LABEL_7;
    }
    v4 = v21;
    rglString::rglString((rglString *)v21, "ui_notification_payment_receive_value");
    v5 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v21);
    v6 = rglString::char_p((rglString *)v5);
    v7 = *((_DWORD *)this + 778);
    v8 = (Game *)&v20;
    v9 = cur_game;
  }
  Game::get_money_string(v8, v9, v7);
  v11 = rglString::char_p(v8);
  rgl_snprintf(s, 0x200u, v6, v11);
  rglString::~rglString(v8);
LABEL_7:
  rglString::~rglString((rglString *)v4);
  v14 = *((_DWORD *)this + 765);
  v15 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v14 + 204);
  rglString::rglString((rglString *)v18, s);
  v15(&v17, v14, v18);
  rglString::~rglString((rglString *)v18);
  return _stack_chk_guard;
}
