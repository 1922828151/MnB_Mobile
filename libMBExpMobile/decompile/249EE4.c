/*
 * func-name: _ZN11Ground_spec4readER12rglIO_Stream
 * func-address: 0x249ee4
 * export-type: decompile
 * callers: 0x248e60
 * callees: 0x512bc, 0x1f6840, 0x20ddcc, 0x20df1c, 0x20e2d8
 */

int __fastcall Ground_spec::read(Ground_spec *this, rglIO_Stream *a2)
{
  int v4; // r0
  int v5; // r0
  _BYTE v7[144]; // [sp+0h] [bp-148h] BYREF
  _BYTE v8[148]; // [sp+90h] [bp-B8h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, Ground_spec *))(*(_DWORD *)a2 + 56))(a2, this);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 172);
  rglString::rglString((rglString *)v8);
  (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v8);
  *((_DWORD *)this + 36) = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v8);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 168);
  *((_DWORD *)this + 37) = 0;
  rglString::rglString((rglString *)v7);
  (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v7);
  if ( rglString::operator!=((int)v7, "none") == 1 )
    *((_DWORD *)this + 37) = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v7);
  if ( (*((_BYTE *)this + 172) & 4) != 0 )
  {
    v4 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 152);
    v5 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v4 + 84))(v4, (char *)this + 156);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v5 + 84))(v5, (char *)this + 160);
  }
  else
  {
    *((_DWORD *)this + 38) = 1058810102;
    *((_DWORD *)this + 39) = 1060655596;
    *((_DWORD *)this + 40) = 1041865114;
  }
  rglString::~rglString((rglString *)v7);
  rglString::~rglString((rglString *)v8);
  return _stack_chk_guard;
}
