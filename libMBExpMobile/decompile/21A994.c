/*
 * func-name: _ZN17rglWindow_manager17set_mouse_visibleEb
 * func-address: 0x21a994
 * export-type: decompile
 * callers: 0xcb44c, 0xf105c, 0x12e258, 0x2131cc, 0x2132fc, 0x2133ac, 0x2135dc, 0x213700, 0x21378c, 0x26bc44, 0x2c3f78, 0x31daec, 0x325d90
 * callees: none
 */

int __fastcall rglWindow_manager::set_mouse_visible(int this, bool a2)
{
  *(_BYTE *)(this + 2752) = a2;
  return this;
}
