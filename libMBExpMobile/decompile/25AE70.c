/*
 * func-name: _Z21application_draw_textffmPKc
 * func-address: 0x25ae70
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0xcc7c4, 0x20ddf0, 0x20df1c
 */

int __fastcall application_draw_text(float a1, int a2, unsigned int a3, const char *s)
{
  unsigned int *v6; // r7
  _BYTE v8[144]; // [sp+8h] [bp-B0h] BYREF
  float v9; // [sp+98h] [bp-20h] BYREF

  v9 = a1;
  v6 = (unsigned int *)dword_2786EBC;
  rglString::rglString((rglString *)v8, s);
  CD3DFont::DrawText(v6, (int *)&v9, a2, a3, (int)v8);
  rglString::~rglString((rglString *)v8);
  return _stack_chk_guard;
}
