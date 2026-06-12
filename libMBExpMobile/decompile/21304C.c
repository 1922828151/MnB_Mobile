/*
 * func-name: _ZN10rglTexture15get_top_surfaceEv
 * func-address: 0x21304c
 * export-type: decompile
 * callers: 0x1e9028, 0x1eb144, 0x1ebec4, 0x1ec694
 * callees: none
 */

int __fastcall rglTexture::get_top_surface(rglTexture *this)
{
  char *v1; // r1

  v1 = (char *)this + 208;
  if ( *((_DWORD *)this + 42) == 1 )
    v1 = (char *)this + 212;
  return *(_DWORD *)v1;
}
