/*
 * func-name: _ZN16Language_ManagerD2Ev
 * func-address: 0x337ac4
 * export-type: decompile
 * callers: 0x241be4
 * callees: 0x20df1c, 0x352e0c
 */

void __fastcall Language_Manager::~Language_Manager(rglString **this)
{
  rglString **v2; // r5
  rglString **v3; // r7
  rglString *v4; // r6
  rglString *v5; // t1
  rglString *v6; // r4
  rglString *v7; // r5
  rglString *v8; // t1
  rglString *v9; // r4
  rglString **v10; // r6
  rglString *v11; // r5
  rglString *v12; // t1
  rglString *v13; // r4

  rglString::~rglString((rglString *)(this + 32175));
  v2 = this + 32139;
  rglString::~rglString((rglString *)(this + 32139));
  v3 = this + 21426;
  do
  {
    v5 = *(v2 - 3);
    v2 -= 3;
    v4 = v5;
    v6 = v2[1];
    if ( v5 != v6 )
    {
      do
      {
        rglString::~rglString(v4);
        v4 = (rglString *)((char *)v4 + 144);
      }
      while ( v6 != v4 );
      v4 = *v2;
    }
    if ( v4 )
      operator delete(v4);
  }
  while ( v2 != v3 );
  do
  {
    v8 = *(v3 - 3);
    v3 -= 3;
    v7 = v8;
    v9 = v3[1];
    if ( v8 != v9 )
    {
      do
      {
        rglString::~rglString(v7);
        v7 = (rglString *)((char *)v7 + 144);
      }
      while ( v9 != v7 );
      v7 = *v3;
    }
    if ( v7 )
      operator delete(v7);
  }
  while ( v3 != this + 10713 );
  v10 = this + 10713;
  do
  {
    v12 = *(v10 - 3);
    v10 -= 3;
    v11 = v12;
    v13 = v10[1];
    if ( v12 != v13 )
    {
      do
      {
        rglString::~rglString(v11);
        v11 = (rglString *)((char *)v11 + 144);
      }
      while ( v13 != v11 );
      v11 = *v10;
    }
    if ( v11 )
      operator delete(v11);
  }
  while ( v10 != this );
}
