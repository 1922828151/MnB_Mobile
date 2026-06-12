/*
 * func-name: _ZN7Trigger4readER12rglIO_StreamPKci
 * func-address: 0x2668b8
 * export-type: decompile
 * callers: 0x26668c
 * callees: 0x512bc, 0x517fc, 0xca808, 0x20ddf0, 0x20df1c, 0x20e0d8
 */

int __fastcall Trigger::read(Trigger *this, rglIO_Stream *a2, const char *a3, int a4)
{
  int v9[36]; // [sp+8h] [bp-348h] BYREF
  int v10[37]; // [sp+98h] [bp-2B8h] BYREF
  char s[512]; // [sp+12Ch] [bp-224h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, Trigger *))(*(_DWORD *)a2 + 84))(a2, this);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 4);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 8);
  Statement_block::read((Trigger *)((char *)this + 16), a2);
  Statement_block::read((Trigger *)((char *)this + 172), a2);
  snprintf(s, 0x200u, "%s trigger no: %d conditions", a3, a4);
  rglString::rglString((rglString *)v10, s);
  rglString::operator=((int *)this + 7, v10);
  rglString::~rglString((rglString *)v10);
  snprintf(s, 0x200u, "%s trigger no: %d consequences", a3, a4);
  rglString::rglString((rglString *)v9, s);
  rglString::operator=((int *)this + 46, v9);
  rglString::~rglString((rglString *)v9);
  return _stack_chk_guard;
}
