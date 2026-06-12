/*
 * func-name: _ZN13rglDDS_loaderD2Ev
 * func-address: 0x1d7088
 * export-type: decompile
 * callers: 0x52f04
 * callees: 0x352dec
 */

void __fastcall rglDDS_loader::~rglDDS_loader(rglDDS_loader *this)
{
  int i; // r6
  void *v3; // r0

  for ( i = 0; i != 16; ++i )
  {
    v3 = (void *)*((_DWORD *)this + i);
    if ( v3 )
    {
      operator delete[](v3);
      *((_DWORD *)this + i) = 0;
    }
  }
}
