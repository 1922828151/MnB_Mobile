/*
 * func-name: _ZN16rglSound_manager5closeEv
 * func-address: 0x20d3c0
 * export-type: decompile
 * callers: 0x259078
 * callees: 0x51154
 */

int __fastcall rglSound_manager::close(FMOD::System **this)
{
  return FMOD::System::close(this[1018]);
}
