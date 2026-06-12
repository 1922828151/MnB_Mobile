/*
 * func-name: _ZN14Face_generatorD1Ev
 * func-address: 0x242140
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x269534, 0x352e0c
 */

void __fastcall Face_generator::~Face_generator(Face_generator *this)
{
  Face_instance *v2; // r5
  Face_instance *v3; // r6

  v2 = (Face_instance *)*((_DWORD *)this + 6);
  v3 = (Face_instance *)*((_DWORD *)this + 7);
  if ( v2 != v3 )
  {
    do
    {
      Face_instance::~Face_instance(v2);
      v2 = (Face_instance *)((char *)v2 + 736);
    }
    while ( v3 != v2 );
    v2 = (Face_instance *)*((_DWORD *)this + 6);
  }
  if ( v2 )
    operator delete(v2);
}
