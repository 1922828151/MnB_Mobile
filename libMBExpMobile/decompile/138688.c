/*
 * func-name: _ZN18rglText_box_simpleD0Ev
 * func-address: 0x138688
 * export-type: decompile
 * callers: none
 * callees: 0x214ae0, 0x352e0c
 */

void __fastcall rglText_box_simple::~rglText_box_simple(rglText_box_simple *this)
{
  *(_DWORD *)this = off_3D1ED8;
  if ( *((_BYTE *)this + 737) )
  {
    *((_BYTE *)this + 737) = 0;
    byte_3EA91C = 0;
    dword_3E6194 = 0;
    (*(void (__fastcall **)(rglText_box_simple *, int))(*(_DWORD *)this + 96))(this, 0x10000);
  }
  rglWidget_base::~rglWidget_base(this);
  operator delete(this);
}
