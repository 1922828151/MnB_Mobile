/*
 * func-name: _Z51d3d_texture_address_mode_to_gl_texture_address_mode18_D3DTEXTUREADDRESS
 * func-address: 0x1d6fb0
 * export-type: decompile
 * callers: 0x1db114
 * callees: none
 */

int __fastcall d3d_texture_address_mode_to_gl_texture_address_mode(int a1)
{
  unsigned int v1; // r0

  v1 = a1 - 1;
  if ( v1 <= 3 )
    return dword_3A7E70[v1];
  else
    return 10497;
}
