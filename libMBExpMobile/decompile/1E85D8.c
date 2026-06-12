/*
 * func-name: _ZN17rglPhysicsManagerD2Ev
 * func-address: 0x1e85d8
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x352e0c
 */

void __fastcall rglPhysicsManager::~rglPhysicsManager(void **this)
{
  void *v1; // r0

  v1 = *this;
  if ( v1 )
    operator delete(v1);
}
