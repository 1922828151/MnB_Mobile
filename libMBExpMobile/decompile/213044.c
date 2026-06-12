/*
 * func-name: _ZN10rglTexture24get_depth_stencil_handleEv
 * func-address: 0x213044
 * export-type: decompile
 * callers: 0x1e9028, 0x1eb144, 0x1ebec4
 * callees: none
 */

int __fastcall rglTexture::get_depth_stencil_handle(rglTexture *this)
{
  return *((_DWORD *)this + 52);
}
