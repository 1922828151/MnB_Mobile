/*
 * func-name: _ZN8rglSceneD2Ev
 * func-address: 0x121220
 * export-type: decompile
 * callers: 0xdbcb4, 0x233f84, 0x26c834, 0x2937c4, 0x2b5458, 0x2bf210, 0x337384
 * callees: 0x12129c, 0x202c04, 0x352e0c
 */

void __fastcall rglScene::~rglScene(rglScene *this)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0

  rglScene::clear_all(this);
  v2 = (void *)*((_DWORD *)this + 205);
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 51);
  if ( v3 )
    operator delete(v3);
  v4 = (void *)*((_DWORD *)this + 48);
  if ( v4 )
    operator delete(v4);
  v5 = (void *)*((_DWORD *)this + 42);
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_DWORD *)this + 39);
  if ( v6 )
    operator delete(v6);
  v7 = (void *)*((_DWORD *)this + 36);
  if ( v7 )
    operator delete(v7);
  rglScene_map::~rglScene_map(this);
}
