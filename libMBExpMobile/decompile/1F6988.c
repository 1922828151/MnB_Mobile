/*
 * func-name: _ZN19rglResource_manager10get_shaderERK9rglStringb
 * func-address: 0x1f6988
 * export-type: decompile
 * callers: 0x25835c
 * callees: 0x20dff4, 0x20e318, 0x2131cc
 */

int __fastcall rglResource_manager::get_shader(rglResource_manager *this, const rglString *a2, int a3)
{
  int *v5; // r5
  int v7; // r7
  int v8; // t1
  const char *v9; // r0

  v5 = (int *)*((_DWORD *)this + 278);
  while ( v5 != *((int **)this + 279) )
  {
    if ( rglString::same_as((rglString *)(*v5 + 4), a2) )
    {
      v8 = *v5++;
      v7 = v8;
      if ( v8 )
        return v7;
    }
    else
    {
      ++v5;
    }
  }
  v7 = 0;
  if ( a3 == 1 )
  {
    v9 = (const char *)rglString::char_p(a2);
    rgl_error("get_shader failed for: %s", v9);
  }
  return v7;
}
