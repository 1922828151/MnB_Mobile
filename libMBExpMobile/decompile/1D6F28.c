/*
 * func-name: _Z21d3d_blend_to_gl_blend9_D3DBLEND
 * func-address: 0x1d6f28
 * export-type: decompile
 * callers: 0x1db31c
 * callees: none
 */

int __fastcall d3d_blend_to_gl_blend(int a1)
{
  unsigned int v1; // r0

  v1 = a1 - 1;
  if ( v1 <= 0xE )
    return dword_3A7E10[v1];
  else
    return 1;
}
