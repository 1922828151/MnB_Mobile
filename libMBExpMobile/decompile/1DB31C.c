/*
 * func-name: _ZN19rglGraphics_context20set_alpha_blend_modeE19rglAlpha_blend_mode
 * func-address: 0x1db31c
 * export-type: decompile
 * callers: 0x1de978, 0x1edb04, 0x1edfec, 0x1ef870
 * callees: 0x50e30, 0x5128c, 0x51538, 0x51bf8, 0x1d6f28, 0x1d6f58
 */

void __fastcall rglGraphics_context::set_alpha_blend_mode(int a1, int a2)
{
  int v3; // r6
  GLenum v4; // r0
  GLenum v5; // r5
  GLenum v6; // r0

  v3 = *(_DWORD *)(a1 + 4 * a2 + 428);
  if ( v3 != *(_DWORD *)(a1 + 488) )
  {
    if ( *(_BYTE *)v3 )
    {
      glEnable(0xBE2u);
      v4 = d3d_blend_op_to_gl_blend_op(*(_DWORD *)(v3 + 12));
      glBlendEquation(v4);
      v5 = d3d_blend_to_gl_blend(*(_DWORD *)(v3 + 4));
      v6 = d3d_blend_to_gl_blend(*(_DWORD *)(v3 + 8));
      glBlendFunc(v5, v6);
    }
    else
    {
      glDisable(0xBE2u);
    }
    *(_DWORD *)(a1 + 488) = v3;
  }
}
