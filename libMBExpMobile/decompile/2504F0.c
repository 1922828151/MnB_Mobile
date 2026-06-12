/*
 * func-name: _ZN17CMyD3DApplication27InvalidateDeviceObjects_ImpEv
 * func-address: 0x2504f0
 * export-type: decompile
 * callers: none
 * callees: 0x1db974, 0x1f4d44, 0x1fc6e4
 */

int __fastcall CMyD3DApplication::InvalidateDeviceObjects_Imp(CMyD3DApplication *this)
{
  if ( dword_3DA610 )
  {
    rglResource_manager::return_render_target_texture((int)rgl_rm, dword_3DA610);
    dword_3DA610 = 0;
  }
  dword_3DA020 = -1;
  dword_3DA014 = -1;
  dword_3DA018 = -1;
  dword_3DA010 = 0;
  rglGraphics_context::invalidate_resources((rglGraphics_context *)&rgl_gc);
  rglResource_manager::invalidate_resources((rglResource_manager *)rgl_rm);
  return 0;
}
