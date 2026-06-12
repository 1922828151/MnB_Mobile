/*
 * func-name: _Z27d3d_blend_op_to_gl_blend_op11_D3DBLENDOP
 * func-address: 0x1d6f58
 * export-type: decompile
 * callers: 0x1db31c
 * callees: none
 */

int __fastcall d3d_blend_op_to_gl_blend_op(int a1)
{
  int result; // r0

  if ( a1 == 3 )
    return 32779;
  result = 32774;
  if ( a1 == 2 )
    return 32778;
  return result;
}
