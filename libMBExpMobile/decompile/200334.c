/*
 * func-name: _ZN11rglMaterial4readER12rglIO_Stream
 * func-address: 0x200334
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x1f4d50, 0x20ddcc, 0x20df1c, 0x20e270
 */

int __fastcall rglMaterial::read(rglMaterial *this, rglIO_Stream *a2)
{
  int texture; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  _BYTE v13[148]; // [sp+0h] [bp-B0h] BYREF

  rglString::rglString((rglString *)v13);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 4);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, (char *)this + 164);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 168);
  (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v13);
  if ( rglString::operator==(v13, "none") == 1 )
    texture = 0;
  else
    texture = rglResource_manager::get_texture((rglResource_manager *)rgl_rm, (const rglString *)v13, 1);
  *((_DWORD *)this + 84) = texture;
  (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v13);
  if ( rglString::operator==(v13, "none") )
    v5 = 0;
  else
    v5 = rglResource_manager::get_texture((rglResource_manager *)rgl_rm, (const rglString *)v13, 1);
  *((_DWORD *)this + 85) = v5;
  (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v13);
  if ( rglString::operator==(v13, "none") )
    v6 = 0;
  else
    v6 = rglResource_manager::get_texture((rglResource_manager *)rgl_rm, (const rglString *)v13, 1);
  *((_DWORD *)this + 86) = v6;
  (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v13);
  if ( rglString::operator==(v13, "none") )
    v7 = 0;
  else
    v7 = rglResource_manager::get_texture((rglResource_manager *)rgl_rm, (const rglString *)v13, 1);
  *((_DWORD *)this + 87) = v7;
  (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v13);
  if ( rglString::operator==(v13, "none") )
    v8 = 0;
  else
    v8 = rglResource_manager::get_texture((rglResource_manager *)rgl_rm, (const rglString *)v13, 1);
  *((_DWORD *)this + 88) = v8;
  v9 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 328);
  v10 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v9 + 84))(v9, (char *)this + 312);
  v11 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v10 + 84))(v10, (char *)this + 316);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v11 + 84))(v11, (char *)this + 320);
  rglString::~rglString((rglString *)v13);
  return _stack_chk_guard;
}
