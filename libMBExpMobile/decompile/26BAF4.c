/*
 * func-name: _ZN12Group_window36update_party_group_information_labelEv
 * func-address: 0x26baf4
 * export-type: decompile
 * callers: 0x26af54, 0x2f5914
 * callees: 0x512bc, 0x76c44, 0x76c70, 0xa5254, 0x20ddf0, 0x20df1c, 0x20dff4
 */

int __fastcall Group_window::update_party_group_information_label(Group_window *this)
{
  char *v2; // r0
  char *name; // r0
  char *v4; // r0
  char *text; // r0
  char *v6; // r0
  int v7; // r6
  void (__fastcall *v8)(_BYTE *, int, _BYTE *); // r7
  _BYTE v10[8]; // [sp+8h] [bp-750h] BYREF
  _BYTE v11[144]; // [sp+10h] [bp-748h] BYREF
  char v12[148]; // [sp+A0h] [bp-6B8h] BYREF
  char v13[512]; // [sp+134h] [bp-624h] BYREF
  char v14[204]; // [sp+334h] [bp-424h] BYREF
  char v15[512]; // [sp+534h] [bp-224h] BYREF

  v2 = rglString::char_p((rglString *)(cur_game + 144 * (8 - *(_DWORD *)(*((_DWORD *)this + 119) + 688)) + 440));
  rgl_snprintf(v14, 0x200u, v2);
  name = Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 124)));
  v4 = rglString::char_p((rglString *)name);
  rgl_snprintf(v13, 0x200u, v4);
  rglString::rglString((rglString *)v12, "ui_party_b_group_information");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v12);
  v6 = rglString::char_p((rglString *)text);
  rgl_snprintf(v15, 0x200u, v6, v13, v14);
  rglString::~rglString((rglString *)v12);
  v7 = *((_DWORD *)this + 120);
  v8 = *(void (__fastcall **)(_BYTE *, int, _BYTE *))(*(_DWORD *)v7 + 204);
  rglString::rglString((rglString *)v11, v15);
  v8(v10, v7, v11);
  rglString::~rglString((rglString *)v11);
  return _stack_chk_guard;
}
