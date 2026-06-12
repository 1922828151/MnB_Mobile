/*
 * func-name: _Z22restore_animation_datav
 * func-address: 0x248b30
 * export-type: decompile
 * callers: 0x24a1c4, 0x25861c
 * callees: 0x512bc, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x20e70c, 0x248c64, 0x248d08
 */

int restore_animation_data(void)
{
  char *v0; // r0
  _BYTE v2[144]; // [sp+8h] [bp-288h] BYREF
  _BYTE v3[144]; // [sp+98h] [bp-1F8h] BYREF
  _DWORD (**v4)(rglIO_Stream *__hidden); // [sp+128h] [bp-168h] BYREF
  _DWORD v5[37]; // [sp+12Ch] [bp-164h] BYREF
  char v6; // [sp+1C0h] [bp-D0h]
  int v7; // [sp+1C4h] [bp-CCh]
  char v8; // [sp+1C8h] [bp-C8h]
  _DWORD v9[37]; // [sp+1CCh] [bp-C4h] BYREF
  char v10; // [sp+260h] [bp-30h]

  rglString::rglString((rglString *)v5);
  rglString::rglString((rglString *)v9);
  v6 = 0;
  v7 = 0;
  v10 = 1;
  v9[36] = 0;
  v5[36] = 0;
  v8 = 0;
  v4 = off_3D1B98;
  rglString::rglString((rglString *)v3, (const rglString *)&mod_dir);
  rglString::rglString((rglString *)v2, "actions.txt");
  rglString::append((rglString *)v3, (const rglString *)v2);
  rglString::~rglString((rglString *)v2);
  v0 = rglString::char_p((rglString *)v3);
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&v4, v0);
  operator>>(&v4, &actions);
  v10 = 1;
  rglString::~rglString((rglString *)v3);
  v4 = off_3D1998;
  rglString::~rglString((rglString *)v9);
  rglString::~rglString((rglString *)v5);
  return _stack_chk_guard;
}
