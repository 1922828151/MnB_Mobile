/*
 * func-name: _ZN7rglBodyD0Ev
 * func-address: 0x10833c
 * export-type: decompile
 * callers: none
 * callees: 0x1f3ee0, 0x352e0c
 */

void __fastcall rglBody::~rglBody(rglBody *this)
{
  int v2; // r0

  *(_DWORD *)this = off_3D1D58;
  v2 = *((_DWORD *)this + 40);
  if ( v2 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
    *((_DWORD *)this + 40) = 0;
  }
  rglResource::~rglResource(this);
  operator delete(this);
}
