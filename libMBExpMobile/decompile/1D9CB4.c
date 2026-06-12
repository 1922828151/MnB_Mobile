/*
 * func-name: _ZN9rglEntityD2Ev
 * func-address: 0x1d9cb4
 * export-type: decompile
 * callers: 0x1d8fe4, 0x1d8ff0, 0x206184, 0x20671c, 0x206728, 0x206774, 0x2067b8, 0x20854c, 0x208558
 * callees: 0x1d9774, 0x352e0c
 */

void __fastcall rglEntity::~rglEntity(rglEntity *this)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0

  *(_DWORD *)this = off_3D3228;
  rglEntity::clear_meshes(this);
  v2 = *((_DWORD *)this + 38);
  if ( v2 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
    *((_DWORD *)this + 38) = 0;
  }
  v3 = *((_DWORD *)this + 70);
  if ( v3 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
    *((_DWORD *)this + 70) = 0;
  }
  v4 = *((_DWORD *)this + 71);
  if ( v4 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
    *((_DWORD *)this + 71) = 0;
  }
  v5 = (void *)*((_DWORD *)this + 67);
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_DWORD *)this + 64);
  if ( v6 )
    operator delete(v6);
  v7 = (void *)*((_DWORD *)this + 61);
  if ( v7 )
    operator delete(v7);
}
