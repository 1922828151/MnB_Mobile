/*
 * func-name: _ZN16Inventory_window20get_item_type_stringEPci
 * func-address: 0x1b6534
 * export-type: decompile
 * callers: 0x19c450
 * callees: 0x512bc, 0x76c44, 0x76c70, 0x20ddf0, 0x20df1c, 0x20dff4
 */

int __fastcall Inventory_window::get_item_type_string(Inventory_window *this, char *a2, int a3)
{
  int v4; // r0
  int v5; // r0
  rglString *v6; // r5
  const char *v7; // r1
  char *text; // r0
  const char *v9; // r0
  int v11; // [sp+0h] [bp-2F0h] BYREF
  char v12; // [sp+90h] [bp-260h] BYREF
  char v13; // [sp+120h] [bp-1D0h] BYREF
  char v14; // [sp+1B0h] [bp-140h] BYREF
  char v15; // [sp+240h] [bp-B0h] BYREF

  v4 = item_kinds + 3120 * (_DWORD)a2;
  *(_BYTE *)this = 0;
  v5 = *(_DWORD *)(v4 + 3016);
  if ( (unsigned __int8)v5 == 3 )
  {
    if ( (v5 & 0x200000) != 0 )
    {
      v6 = (rglString *)&v13;
      v7 = "ui_two_handed";
    }
    else
    {
      v6 = (rglString *)&v12;
      v7 = "ui_two_handed_one_handed";
    }
  }
  else if ( (unsigned __int8)v5 == 4 )
  {
    if ( (v5 & 0x200000) != 0 )
    {
      v6 = (rglString *)&v15;
      v7 = "ui_polearm_no_shield";
    }
    else
    {
      v6 = (rglString *)&v14;
      v7 = "ui_polearm";
    }
  }
  else
  {
    v6 = (rglString *)&v11;
    v7 = "ui_one_handed";
  }
  rglString::rglString(v6, v7);
  text = Language_Manager::get_text((Language_Manager *)language_manager, v6);
  v9 = (const char *)rglString::char_p((rglString *)text);
  rgl_snprintf((char *)this, 0x200u, v9);
  rglString::~rglString(v6);
  return _stack_chk_guard;
}
