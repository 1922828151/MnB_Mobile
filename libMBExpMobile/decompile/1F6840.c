/*
 * func-name: _ZN19rglResource_manager12get_materialERK9rglString
 * func-address: 0x1f6840
 * export-type: decompile
 * callers: 0xd6e20, 0xe6180, 0xef92c, 0xf105c, 0x102f90, 0x112864, 0x114440, 0x134ac4, 0x137400, 0x1555e0, 0x1b3824, 0x1b4e2c, 0x1d1474, 0x1d9d7c, 0x1dd1c8, 0x1ddd80, 0x1f6840, 0x20139c, 0x20489c, 0x20539c, 0x213f84, 0x214e94, 0x2151e8, 0x21a9a0, 0x21ada0, 0x21b450, 0x21b7a8, 0x21bb58, 0x21bf8c, 0x21c4a8, 0x249ee4, 0x266dbc, 0x267758, 0x271f74, 0x289d44, 0x29c8b0, 0x2c0464, 0x2ca348, 0x2db46c, 0x2e6790, 0x307b2c, 0x308d3c, 0x30daa4, 0x30e76c, 0x311774, 0x317bfc, 0x318fdc, 0x325d90
 * callees: 0x512bc, 0x1f6840, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e2d8, 0x20e318, 0x2133ac, 0x2134a4
 */

int __fastcall rglResource_manager::get_material(rglResource_manager *this, const rglString *a2)
{
  int *v4; // r7
  int result; // r0
  int v6; // t1
  const char *v7; // r0
  _BYTE v8[148]; // [sp+0h] [bp-B0h] BYREF

  v4 = (int *)*((_DWORD *)this + 284);
  while ( v4 != *((int **)this + 285) )
  {
    if ( rglString::same_as((rglString *)(*v4 + 4), a2) )
    {
      v6 = *v4++;
      result = v6;
      if ( v6 )
        return result;
    }
    else
    {
      ++v4;
    }
  }
  v7 = (const char *)rglString::char_p(a2);
  rgl_post_warning_line("WARNING: Unable to find material %s", v7);
  if ( rglString::operator!=(a2, "default") == 1 )
  {
    result = *((_DWORD *)this + 306);
    if ( !result )
    {
      rglString::rglString((rglString *)v8, "default");
      *((_DWORD *)this + 306) = rglResource_manager::get_material(this, (const rglString *)v8);
      rglString::~rglString((rglString *)v8);
      return *((_DWORD *)this + 306);
    }
  }
  else
  {
    rgl_warning("default material could not be found!");
    return **((_DWORD **)this + 284);
  }
  return result;
}
