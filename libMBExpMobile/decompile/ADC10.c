/*
 * func-name: _ZN14Mission_objectD0Ev
 * func-address: 0xadc10
 * export-type: decompile
 * callers: none
 * callees: 0x20df1c, 0x352e0c
 */

void __fastcall Mission_object::~Mission_object(Mission_object *this)
{
  void *v2; // r0

  *(_DWORD *)this = off_3D18B8;
  v2 = (void *)*((_DWORD *)this + 162);
  if ( v2 )
    operator delete(v2);
  rglString::~rglString((Mission_object *)((char *)this + 436));
  operator delete(this);
}
