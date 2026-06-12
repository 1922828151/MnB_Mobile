/*
 * func-name: _ZN16rglManifold_bodyD0Ev
 * func-address: 0x1d60c4
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c
 */

void __fastcall rglManifold_body::~rglManifold_body(rglManifold_body *this)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0

  *(_DWORD *)this = off_3D3198;
  v2 = (void *)*((_DWORD *)this + 23);
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 20);
  if ( v3 )
    operator delete(v3);
  v4 = (void *)*((_DWORD *)this + 17);
  if ( v4 )
    operator delete(v4);
  operator delete(this);
}
