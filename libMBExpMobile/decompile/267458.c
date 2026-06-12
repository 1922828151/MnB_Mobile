/*
 * func-name: _ZN14Game_menu_item4readER12rglIO_StreamRK9rglString
 * func-address: 0x267458
 * export-type: decompile
 * callers: 0x24ce54
 * callees: 0x512bc, 0x517fc, 0xca808, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20fe30
 */

int __fastcall Game_menu_item::read(Game_menu_item *this, rglIO_Stream *a2, const rglString *a3)
{
  int *v3; // r5
  rglString *v6; // r7
  char *v7; // r6
  char *v8; // r0
  char *v9; // r6
  char *v10; // r0
  int v12[36]; // [sp+8h] [bp-348h] BYREF
  int v13[36]; // [sp+98h] [bp-2B8h] BYREF
  char s[512]; // [sp+128h] [bp-228h] BYREF

  v3 = (int *)this;
  v6 = (Game_menu_item *)((char *)this + 288);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 288);
  Statement_block::read((Statement_block *)(v3 + 108), a2);
  v7 = rglString::char_p(a3);
  v8 = rglString::char_p(v6);
  snprintf(s, 0x200u, "menu %s item %s condition", v7, v8);
  rglString::rglString((rglString *)v13, s);
  rglString::operator=(v3 + 111, v13);
  rglString::~rglString((rglString *)v13);
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 56))(a2, v3);
  rglString::replace_underscores_with_spaces((int)v3);
  Statement_block::read((Statement_block *)(v3 + 147), a2);
  v9 = rglString::char_p(a3);
  v10 = rglString::char_p(v6);
  snprintf(s, 0x200u, "menu %s item %s consequence", v9, v10);
  rglString::rglString((rglString *)v12, s);
  rglString::operator=(v3 + 150, v12);
  rglString::~rglString((rglString *)v12);
  v3 += 36;
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 56))(a2, v3);
  rglString::replace_underscores_with_spaces((int)v3);
  return _stack_chk_guard;
}
