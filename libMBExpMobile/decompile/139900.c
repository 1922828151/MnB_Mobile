/*
 * func-name: _ZN11rglText_box14focus_releasedEv
 * func-address: 0x139900
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglText_box::focus_released(rglText_box *this)
{
  *((_BYTE *)this + 737) = 0;
  byte_3EA91C = 0;
  dword_3E6194 = 0;
  return (*(int (__fastcall **)(rglText_box *, int))(*(_DWORD *)this + 96))(this, 0x10000);
}
