/*
 * func-name: _ZN17rglDynamic_entityD1Ev
 * func-address: 0x206774
 * export-type: decompile
 * callers: none
 * callees: 0x1d9cb4, 0x352e0c
 */

void __fastcall rglDynamic_entity::~rglDynamic_entity(rglDynamic_entity *this)
{
  void *v2; // r0

  *(_DWORD *)this = off_3D3578;
  v2 = (void *)*((_DWORD *)this + 81);
  if ( v2 )
    operator delete(v2);
  rglEntity::~rglEntity(this);
}
