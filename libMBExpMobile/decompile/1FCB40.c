/*
 * func-name: _ZN19rglResource_manager18get_working_shaderERK9rglString
 * func-address: 0x1fcb40
 * export-type: decompile
 * callers: 0x1d7d80, 0x1f5580, 0x1f88c0, 0x1fc120, 0x1fc8ac, 0x25b4c4, 0x25b768
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x2131cc
 */

int __fastcall rglResource_manager::get_working_shader(rglResource_manager *this, const rglString *a2)
{
  int *v4; // r7
  int *v5; // r0
  int v6; // r5
  const char *v7; // r0
  int v8; // r7
  const char *v9; // r0
  int v10; // r7
  const char *v11; // r0
  _BYTE v13[144]; // [sp+0h] [bp-148h] BYREF
  _BYTE v14[148]; // [sp+90h] [bp-B8h] BYREF

  v4 = (int *)*((_DWORD *)this + 278);
  v5 = (int *)*((_DWORD *)this + 279);
  while ( 1 )
  {
    if ( v4 == v5 )
    {
      v7 = (const char *)rglString::char_p(a2);
      rgl_error("get_shader failed for: %s", v7);
    }
    if ( rglString::same_as((rglString *)(*v4 + 4), a2) )
    {
      v6 = *v4;
      if ( *v4 )
        break;
    }
    v5 = (int *)*((_DWORD *)this + 279);
    ++v4;
  }
  if ( rgl_HLSL_mode )
  {
    if ( !*((_DWORD *)this + 304) )
    {
      rglString::rglString((rglString *)v14, "def_shader");
      v8 = *((_DWORD *)this + 278);
      if ( v8 == *((_DWORD *)this + 279) )
      {
LABEL_14:
        v9 = (const char *)rglString::char_p((rglString *)v14);
        rgl_error("get_shader failed for: %s", v9);
      }
      while ( !rglString::same_as((rglString *)(*(_DWORD *)v8 + 4), (const rglString *)v14) || !*(_DWORD *)v8 )
      {
        v8 += 4;
        if ( v8 == *((_DWORD *)this + 279) )
          goto LABEL_14;
      }
      *((_DWORD *)this + 304) = *(_DWORD *)v8;
      rglString::~rglString((rglString *)v14);
      if ( !*((_DWORD *)this + 304) )
        goto LABEL_24;
    }
  }
  else if ( !*((_DWORD *)this + 305) )
  {
    rglString::rglString((rglString *)v13, "def_shader_ffp");
    v10 = *((_DWORD *)this + 278);
    if ( v10 == *((_DWORD *)this + 279) )
    {
LABEL_22:
      v11 = (const char *)rglString::char_p((rglString *)v13);
      rgl_error("get_shader failed for: %s", v11);
    }
    while ( !rglString::same_as((rglString *)(*(_DWORD *)v10 + 4), (const rglString *)v13) || !*(_DWORD *)v10 )
    {
      v10 += 4;
      if ( v10 == *((_DWORD *)this + 279) )
        goto LABEL_22;
    }
    *((_DWORD *)this + 305) = *(_DWORD *)v10;
    rglString::~rglString((rglString *)v13);
    if ( !*((_DWORD *)this + 305) )
LABEL_24:
      rgl_error("Unable to Find default shader!");
  }
  return v6;
}
