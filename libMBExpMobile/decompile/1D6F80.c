/*
 * func-name: _Z29d3d_comp_func_to_gl_comp_func11_D3DCMPFUNC
 * func-address: 0x1d6f80
 * export-type: decompile
 * callers: 0x1f2d04
 * callees: none
 */

int __fastcall d3d_comp_func_to_gl_comp_func(int a1)
{
  unsigned int v1; // r0

  v1 = a1 - 1;
  if ( v1 <= 7 )
    return dword_3A7E50[v1];
  else
    return 515;
}
