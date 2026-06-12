/*
 * func-name: _ZN19rglGraphics_context16set_scissor_rectEPK7tagRECT
 * func-address: 0x1db044
 * export-type: decompile
 * callers: none
 * callees: 0x511b4
 */

int __fastcall rglGraphics_context::set_scissor_rect(int a1, GLint *a2)
{
  glScissor(*a2, LODWORD(flt_3E6C3C) - a2[3], a2[2] - *a2, a2[3] - a2[1]);
  return 0;
}
