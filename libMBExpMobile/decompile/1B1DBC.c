/*
 * func-name: _ZN4Game16get_money_stringEi
 * func-address: 0x1b1dbc
 * export-type: decompile
 * callers: 0x1a5e64, 0x1a6020, 0x2f2cd4, 0x2f450c, 0x2ff8b8, 0x3010c0, 0x305e50
 * callees: 0x512bc, 0x76c44, 0x76c70, 0x1ad754, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x20e1a0, 0x20e318
 */

int __fastcall Game::get_money_string(Game *this, int a2, int a3)
{
  char *text; // r0
  const char *v7; // r0
  int v9; // [sp+4h] [bp-344h]
  _BYTE v10[148]; // [sp+8h] [bp-340h] BYREF
  int v11; // [sp+9Ch] [bp-2ACh] BYREF
  __int64 v12; // [sp+A0h] [bp-2A8h] BYREF
  int v13; // [sp+A8h] [bp-2A0h]
  int v14; // [sp+ACh] [bp-29Ch]
  char v15[512]; // [sp+124h] [bp-224h] BYREF

  rglString::operator=((int)&unk_7B2084, "");
  v12 = a3;
  v14 = 0;
  v13 = 0;
  v11 = 2;
  if ( *(_DWORD *)(a2 + 102976) )
    rglString::same_as((rglString *)(LODWORD(script_manager) + 6164), (const rglString *)(a2 + 102980));
  if ( dword_7BAC58 < 0
    || !Statement_block::run_aux(
          (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC58 + 152),
          0x200000,
          0,
          &v11,
          &v12,
          v9) )
  {
    rglString::rglString((rglString *)v10, "ui_value_denars");
    text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v10);
    v7 = (const char *)rglString::char_p((rglString *)text);
    rgl_snprintf(v15, 0x200u, v7, a3);
    rglString::~rglString((rglString *)v10);
    rglString::operator=((int)&unk_7B2084, v15);
  }
  rglString::rglString(this, (const rglString *)&unk_7B2084);
  return _stack_chk_guard;
}
