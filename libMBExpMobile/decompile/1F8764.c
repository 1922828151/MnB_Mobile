/*
 * func-name: _ZN19rglResource_manager8get_bodyERK9rglString
 * func-address: 0x1f8764
 * export-type: decompile
 * callers: 0xdc644, 0xe0730, 0x1d94e4, 0x24973c, 0x24ca68
 * callees: 0x20dff4, 0x20e318, 0x2134a4
 */

int __fastcall rglResource_manager::get_body(rglResource_manager *this, const rglString *a2)
{
  int i; // r6
  const char *v5; // r0

  for ( i = *((_DWORD *)this + 287); i != *((_DWORD *)this + 288); i += 4 )
  {
    if ( rglString::same_as((rglString *)(*(_DWORD *)i + 4), a2) )
      return *(_DWORD *)i;
  }
  v5 = (const char *)rglString::char_p(a2);
  rgl_post_warning_line("get_object failed for body: %s", v5);
  i = *((_DWORD *)this + 287);
  return *(_DWORD *)i;
}
