/*
 * func-name: _ZN9rglEntity4readER12rglIO_Stream
 * func-address: 0x1d94e4
 * export-type: decompile
 * callers: 0x203f88
 * callees: 0x512bc, 0xa9fa0, 0xad160, 0x1074e8, 0x1f7274, 0x1f8764, 0x20ddcc, 0x20df1c, 0x20e270
 */

int __fastcall rglEntity::read(rglEntity *this, rglIO_Stream *a2)
{
  rglBody *body; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r1
  int v14; // r0
  unsigned int v15; // r2
  signed int v16; // r7
  rglMesh *mesh; // r0
  _BYTE v19[148]; // [sp+0h] [bp-148h] BYREF
  unsigned int v20; // [sp+94h] [bp-B4h] BYREF
  _BYTE v21[148]; // [sp+98h] [bp-B0h] BYREF

  rglString::rglString((rglString *)v21);
  (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v21);
  if ( !rglString::operator==(v21, "none") )
  {
    body = (rglBody *)rglResource_manager::get_body((rglResource_manager *)&rgl_rm, (const rglString *)v21);
    *((_DWORD *)this + 38) = rglBody::copy(body);
  }
  v5 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 88);
  v6 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v5 + 84))(v5, (char *)this + 92);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v6 + 84))(v6, (char *)this + 96);
  v7 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 104);
  v8 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v7 + 84))(v7, (char *)this + 108);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v8 + 84))(v8, (char *)this + 112);
  v9 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 120);
  v10 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v9 + 84))(v9, (char *)this + 124);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v10 + 84))(v10, (char *)this + 128);
  v11 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 136);
  v12 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v11 + 84))(v11, (char *)this + 140);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v12 + 84))(v12, (char *)this + 144);
  (*(void (__fastcall **)(rglIO_Stream *, unsigned int *))(*(_DWORD *)a2 + 64))(a2, &v20);
  v13 = *((_DWORD *)this + 64);
  v14 = v20;
  v15 = (*((_DWORD *)this + 65) - v13) >> 2;
  if ( v15 >= v20 )
  {
    if ( v15 > v20 )
      *((_DWORD *)this + 65) = v13 + 4 * v20;
  }
  else
  {
    std::vector<rglMesh *>::_M_default_append((int)this + 256, v20 - v15);
    v14 = v20;
  }
  if ( v14 >= 1 )
  {
    v16 = 0;
    do
    {
      rglString::rglString((rglString *)v19);
      (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v19);
      if ( !rglString::operator==(v19, "none") )
      {
        mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v19);
        *(_DWORD *)(*((_DWORD *)this + 64) + 4 * v16) = rglMesh::create_copy(mesh);
      }
      rglString::~rglString((rglString *)v19);
      ++v16;
    }
    while ( v16 < (int)v20 );
  }
  rglString::~rglString((rglString *)v21);
  return _stack_chk_guard;
}
