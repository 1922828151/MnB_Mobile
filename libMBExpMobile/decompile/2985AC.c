/*
 * func-name: _ZNK17Terrain_generator7get_keyER9rglString
 * func-address: 0x2985ac
 * export-type: decompile
 * callers: 0x293808, 0x295acc
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e1a0, 0x20e70c, 0x298718
 */

int __fastcall Terrain_generator::get_key(Terrain_generator *this, rglString *a2)
{
  _BYTE v5[147]; // [sp+0h] [bp-B8h] BYREF
  char v6[9]; // [sp+93h] [bp-25h] BYREF

  rglString::operator=(a2, "0x");
  rgl_uint32_to_hex(*((_DWORD *)this + 5), v6);
  rglString::rglString((rglString *)v5, v6);
  rglString::append(a2, (const rglString *)v5);
  rglString::~rglString((rglString *)v5);
  rgl_uint32_to_hex(*((_DWORD *)this + 4), v6);
  rglString::rglString((rglString *)v5, v6);
  rglString::append(a2, (const rglString *)v5);
  rglString::~rglString((rglString *)v5);
  rgl_uint32_to_hex(*((_DWORD *)this + 3), v6);
  rglString::rglString((rglString *)v5, v6);
  rglString::append(a2, (const rglString *)v5);
  rglString::~rglString((rglString *)v5);
  rgl_uint32_to_hex(*((_DWORD *)this + 2), v6);
  rglString::rglString((rglString *)v5, v6);
  rglString::append(a2, (const rglString *)v5);
  rglString::~rglString((rglString *)v5);
  rgl_uint32_to_hex(*((_DWORD *)this + 1), v6);
  rglString::rglString((rglString *)v5, v6);
  rglString::append(a2, (const rglString *)v5);
  rglString::~rglString((rglString *)v5);
  rgl_uint32_to_hex(*(_DWORD *)this, v6);
  rglString::rglString((rglString *)v5, v6);
  rglString::append(a2, (const rglString *)v5);
  rglString::~rglString((rglString *)v5);
  return _stack_chk_guard;
}
