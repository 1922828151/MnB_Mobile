/*
 * func-name: _ZN20rglSkel_body_managerD1Ev
 * func-address: 0x241d60
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x20df1c, 0x352e0c
 */

void __fastcall rglSkel_body_manager::~rglSkel_body_manager(rglString **this)
{
  rglString *v2; // r5
  rglString *v3; // r7
  rglString *v4; // r6
  rglString *v5; // r4
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0

  v2 = *this;
  v3 = this[1];
  if ( *this != v3 )
  {
    do
    {
      v4 = (rglString *)*((_DWORD *)v2 + 36);
      v5 = (rglString *)*((_DWORD *)v2 + 37);
      if ( v4 != v5 )
      {
        do
        {
          v6 = (void *)*((_DWORD *)v4 + 61);
          if ( v6 )
            operator delete(v6);
          v7 = (void *)*((_DWORD *)v4 + 58);
          if ( v7 )
            operator delete(v7);
          v8 = (void *)*((_DWORD *)v4 + 55);
          if ( v8 )
            operator delete(v8);
          rglString::~rglString(v4);
          v4 = (rglString *)((char *)v4 + 256);
        }
        while ( v5 != v4 );
        v4 = (rglString *)*((_DWORD *)v2 + 36);
      }
      if ( v4 )
        operator delete(v4);
      rglString::~rglString(v2);
      v2 = (rglString *)((char *)v2 + 156);
    }
    while ( v2 != v3 );
    v2 = *this;
  }
  if ( v2 )
    operator delete(v2);
}
