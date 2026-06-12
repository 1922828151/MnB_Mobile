/*
 * func-name: _ZN12rglTable_rowD0Ev
 * func-address: 0x13caf4
 * export-type: decompile
 * callers: none
 * callees: 0x20df1c, 0x214ae0, 0x352e0c
 */

void __fastcall rglTable_row::~rglTable_row(rglTable_row *this)
{
  _DWORD *v2; // r5
  _DWORD *v3; // r1

  *(_DWORD *)this = off_3D37A8;
  v2 = (_DWORD *)*((_DWORD *)this + 215);
  v3 = (_DWORD *)*((_DWORD *)this + 216);
  if ( v2 != v3 )
  {
    do
    {
      if ( *v2 )
      {
        (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*v2 + 4))(*v2);
        v3 = (_DWORD *)*((_DWORD *)this + 216);
      }
      ++v2;
    }
    while ( v2 != v3 );
    v2 = (_DWORD *)*((_DWORD *)this + 215);
  }
  *((_DWORD *)this + 216) = v2;
  if ( v2 )
    operator delete(v2);
  rglString::~rglString((rglTable_row *)((char *)this + 716));
  rglWidget_base::~rglWidget_base(this);
  operator delete(this);
}
