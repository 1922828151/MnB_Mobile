/*
 * func-name: _ZN11rglRenderer20draw_fullscreen_quadEv
 * func-address: 0x1ebe78
 * export-type: decompile
 * callers: none
 * callees: 0x50e9c, 0x5128c, 0x5146c, 0x51bf8
 */

void __fastcall rglRenderer::draw_fullscreen_quad(rglRenderer *this)
{
  glDisable(0xB44u);
  glBindBuffer();
  glDrawArrays(4u, 0, 6);
  glEnable(0xB44u);
}
