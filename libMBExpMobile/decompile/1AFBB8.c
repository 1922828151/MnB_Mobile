/*
 * func-name: _ZN7FactionD2Ev
 * func-address: 0x1afbb8
 * export-type: decompile
 * callers: 0x1af1c8, 0x30ace8
 * callees: 0x1afac4, 0x20df1c, 0x352e0c
 */

void __fastcall Faction::~Faction(Faction *this)
{
  void *v2; // r0
  rglString *v3; // r5
  rglString *v4; // r6

  Note::~Note((Faction *)((char *)this + 852));
  v2 = (void *)*((_DWORD *)this + 210);
  if ( v2 )
    operator delete(v2);
  v3 = (rglString *)*((_DWORD *)this + 205);
  v4 = (rglString *)*((_DWORD *)this + 206);
  if ( v3 != v4 )
  {
    do
    {
      rglString::~rglString(v3);
      v3 = (rglString *)((char *)v3 + 144);
    }
    while ( v4 != v3 );
    v3 = (rglString *)*((_DWORD *)this + 205);
  }
  if ( v3 )
    operator delete(v3);
  rglString::~rglString((Faction *)((char *)this + 148));
  rglString::~rglString(this);
}
