/*
 * func-name: _ZN17rglComposite_bodyD0Ev
 * func-address: 0x105364
 * export-type: decompile
 * callers: none
 * callees: 0x352dec, 0x352e0c
 */

void __fastcall rglComposite_body::~rglComposite_body(rglComposite_body *this)
{
  int v2; // r2
  _DWORD *v3; // r0
  int i; // r5
  int v5; // r1

  *(_DWORD *)this = off_3D3138;
  v2 = *((_DWORD *)this + 18);
  v3 = (_DWORD *)*((_DWORD *)this + 17);
  if ( v2 >= 1 )
  {
    for ( i = 0; i < v2; ++i )
    {
      v5 = v3[i];
      if ( v5 )
      {
        (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v5 + 4))(v3[i]);
        v3 = (_DWORD *)*((_DWORD *)this + 17);
        v2 = *((_DWORD *)this + 18);
      }
    }
  }
  if ( v3 )
    operator delete[](v3);
  operator delete(this);
}
