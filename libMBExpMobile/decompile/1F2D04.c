/*
 * func-name: _ZN19rglGraphics_context24set_depth_state_directlyEP10DepthState
 * func-address: 0x1f2d04
 * export-type: decompile
 * callers: 0x1edb04, 0x1edfec, 0x1f1100
 * callees: 0x5128c, 0x51448, 0x516e8, 0x51bf8, 0x1d6f80
 */

void __fastcall rglGraphics_context::set_depth_state_directly(int a1, int a2)
{
  GLenum v4; // r0

  if ( *(_DWORD *)(a1 + 484) != a2 )
  {
    if ( *(_BYTE *)(a2 + 4) )
      glEnable(0xB71u);
    else
      glDisable(0xB71u);
    glDepthMask(*(_BYTE *)(a2 + 5) != 0);
    v4 = d3d_comp_func_to_gl_comp_func(*(_DWORD *)a2);
    glDepthFunc(v4);
    *(_DWORD *)(a1 + 484) = a2;
  }
}
