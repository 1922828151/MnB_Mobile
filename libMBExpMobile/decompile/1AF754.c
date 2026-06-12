/*
 * func-name: _ZN5PartyD2Ev
 * func-address: 0x1af754
 * export-type: decompile
 * callers: 0x1af688, 0x1af748, 0x1af7f4, 0x1c96b4, 0x33009c
 * callees: 0x1afac4, 0x20df1c, 0x352e0c
 */

void __fastcall Party::~Party(Party *this)
{
  void **v2; // r5
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0

  *(_DWORD *)this = off_3D2798;
  v2 = (void **)((char *)this + 21404);
  Note::~Note((Party *)((char *)this + 21420));
  if ( *v2 )
    operator delete(*v2);
  v3 = (void *)*((_DWORD *)this + 5344);
  if ( v3 )
    operator delete(v3);
  v4 = (void *)*((_DWORD *)this + 150);
  if ( v4 )
    operator delete(v4);
  v5 = (void *)*((_DWORD *)this + 142);
  if ( v5 )
    operator delete(v5);
  rglString::~rglString((Party *)((char *)this + 340));
  rglString::~rglString((Party *)((char *)this + 160));
  rglString::~rglString((Party *)((char *)this + 12));
}
