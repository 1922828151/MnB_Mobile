/*
 * func-name: _ZN19rglResource_managerD2Ev
 * func-address: 0x1fc9d8
 * export-type: decompile
 * callers: 0x5347c
 * callees: 0x1f3fe0, 0x20df1c, 0x352e0c
 */

void __fastcall rglResource_manager::~rglResource_manager(rglString **this)
{
  rglString *v2; // r0
  rglString *v3; // r0
  rglResource_manager **v4; // r0
  rglResource_manager *v5; // r6
  rglString *v6; // r0
  rglString *v7; // r0
  rglString *v8; // r0
  rglString *v9; // r0
  rglString *v10; // r0
  rglString *v11; // r0
  rglString *v12; // r0
  rglString *v13; // r0
  rglString *v14; // r0
  rglString *v15; // r0
  rglString *v16; // r0
  rglString *v17; // r0
  rglString *v18; // r5
  rglString *v19; // r6

  rglResource_manager::reset((rglResource_manager *)this);
  v2 = this[394];
  if ( v2 )
    operator delete(v2);
  rglString::~rglString((rglString *)(this + 357));
  rglString::~rglString((rglString *)(this + 321));
  v3 = this[301];
  if ( v3 )
    operator delete(v3);
  v4 = (rglResource_manager **)this[299];
  if ( v4 != this + 299 )
  {
    do
    {
      v5 = *v4;
      operator delete(v4);
      v4 = (rglResource_manager **)v5;
    }
    while ( v5 != (rglResource_manager *)(this + 299) );
  }
  v6 = this[296];
  if ( v6 )
    operator delete(v6);
  v7 = this[293];
  if ( v7 )
    operator delete(v7);
  v8 = this[290];
  if ( v8 )
    operator delete(v8);
  v9 = this[287];
  if ( v9 )
    operator delete(v9);
  v10 = this[284];
  if ( v10 )
    operator delete(v10);
  v11 = this[281];
  if ( v11 )
    operator delete(v11);
  v12 = this[278];
  if ( v12 )
    operator delete(v12);
  v13 = this[275];
  if ( v13 )
    operator delete(v13);
  v14 = this[272];
  if ( v14 )
    operator delete(v14);
  v15 = this[12];
  if ( v15 )
    operator delete(v15);
  v16 = this[9];
  if ( v16 )
    operator delete(v16);
  v17 = this[6];
  if ( v17 )
    operator delete(v17);
  v18 = this[3];
  v19 = this[4];
  if ( v18 != v19 )
  {
    do
    {
      rglString::~rglString(v18);
      v18 = (rglString *)((char *)v18 + 144);
    }
    while ( v19 != v18 );
    v18 = this[3];
  }
  if ( v18 )
    operator delete(v18);
}
