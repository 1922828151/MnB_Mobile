/*
 * func-name: _ZN7Missile20stick_make_invisibleEv
 * func-address: 0xd2ad8
 * export-type: decompile
 * callers: 0x97dec, 0xfa230, 0xfa740
 * callees: 0xd2aec
 */

int __fastcall Missile::stick_make_invisible(Missile *this)
{
  *((_DWORD *)this + 7) = 1;
  return Missile::update_entity_frame(this);
}
