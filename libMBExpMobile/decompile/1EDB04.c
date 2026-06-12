/*
 * func-name: _ZN19rglGraphics_context18reset_render_stateEv
 * func-address: 0x1edb04
 * export-type: decompile
 * callers: 0x1ec694, 0x2505ac
 * callees: 0x5128c, 0x51d84, 0x1db31c, 0x1f2d04
 */

int __fastcall rglGraphics_context::reset_render_state(rglGraphics_context *this)
{
  int result; // r0
  char *v3; // r4

  glEnable(0xB71u);
  *((_DWORD *)this + 22) = 0;
  rglGraphics_context::set_depth_state_directly(this, *((_DWORD *)this + 112));
  *((_BYTE *)this + 1) = 0;
  *((_DWORD *)this + 196) = 0;
  rglGraphics_context::set_alpha_blend_mode((int)this, 0);
  *((_DWORD *)this + 32) = 2;
  *((_DWORD *)this + 33) = 2;
  glEnable(0xB44u);
  glCullFace(0x405u);
  *((_DWORD *)this + 23) = 305419896;
  *((_DWORD *)this + 24) = 305419896;
  *((_DWORD *)this + 49) = -996530478;
  *((_DWORD *)this + 50) = 1246508029;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = -821439687;
  *((_DWORD *)this + 48) = -968859429;
  *((_DWORD *)this + 54) = -1016448010;
  *((_DWORD *)this + 55) = -1016448010;
  *((_DWORD *)this + 56) = -1016448010;
  *((_DWORD *)this + 57) = 0;
  result = rgl_HLSL_mode;
  if ( rgl_HLSL_mode )
  {
    *((_DWORD *)this + 34) = -457;
    *((_DWORD *)this + 36) = -457;
    *((_DWORD *)this + 37) = -457;
    *((_DWORD *)this + 38) = -457;
    *((_DWORD *)this + 39) = -457;
    *((_DWORD *)this + 43) = 0;
    *((_DWORD *)this + 44) = -4365456;
    result = -12321;
    *((_DWORD *)this + 31) = -12321;
    *((_DWORD *)this + 369) = 0;
    *((_DWORD *)this + 6) = 0;
    v3 = (char *)this + 24;
    *((_DWORD *)v3 + 1) = 0;
    *((_DWORD *)v3 + 2) = 0;
  }
  return result;
}
