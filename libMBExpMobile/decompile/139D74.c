/*
 * func-name: _ZN11rglText_boxD1Ev
 * func-address: 0x139d74
 * export-type: decompile
 * callers: none
 * callees: 0x214ae0
 */

void __fastcall rglText_box::~rglText_box(rglText_box *this)
{
  *(_DWORD *)this = off_3D1ED8;
  if ( *((_BYTE *)this + 737) )
  {
    *((_BYTE *)this + 737) = 0;
    byte_3EA91C = 0;
    dword_3E6194 = 0;
    (*(void (__fastcall **)(rglText_box *, int))(*(_DWORD *)this + 96))(this, 0x10000);
  }
  rglWidget_base::~rglWidget_base(this);
}
