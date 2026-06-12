/*
 * func-name: _ZN19rglResource_manager18get_skeleton_modelERK9rglString
 * func-address: 0x1f884c
 * export-type: decompile
 * callers: 0xf2064, 0x108d3c, 0x259cfc, 0x267758
 * callees: 0x20dff4, 0x20e318, 0x2133ac
 */

int __fastcall rglResource_manager::get_skeleton_model(rglResource_manager *this, const rglString *a2)
{
  int i; // r6
  const char *v5; // r0

  for ( i = *((_DWORD *)this + 290); i != *((_DWORD *)this + 291); i += 4 )
  {
    if ( rglString::same_as((rglString *)(*(_DWORD *)i + 4), a2) )
      return *(_DWORD *)i;
  }
  v5 = (const char *)rglString::char_p(a2);
  rgl_warning("get_object failed for skeleton model: %s", v5);
  i = *((_DWORD *)this + 290);
  return *(_DWORD *)i;
}
