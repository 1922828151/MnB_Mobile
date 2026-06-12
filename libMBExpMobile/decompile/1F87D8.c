/*
 * func-name: _ZN19rglResource_manager17get_skeleton_animERK9rglString
 * func-address: 0x1f87d8
 * export-type: decompile
 * callers: 0x26a390
 * callees: 0x20dff4, 0x20e318, 0x2134a4
 */

int __fastcall rglResource_manager::get_skeleton_anim(rglResource_manager *this, const rglString *a2)
{
  int i; // r6
  const char *v5; // r0

  for ( i = *((_DWORD *)this + 293); i != *((_DWORD *)this + 294); i += 4 )
  {
    if ( rglString::same_as((rglString *)(*(_DWORD *)i + 4), a2) )
      return *(_DWORD *)i;
  }
  v5 = (const char *)rglString::char_p(a2);
  rgl_post_warning_line("get_skeleton_anim failed for: %s", v5);
  i = *((_DWORD *)this + 293);
  return *(_DWORD *)i;
}
