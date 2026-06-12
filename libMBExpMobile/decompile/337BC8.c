/*
 * func-name: _ZN16Language_ManagerC2Ev
 * func-address: 0x337bc8
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x20ddcc, 0x20df1c, 0x20e1a0
 */

void __fastcall Language_Manager::Language_Manager(Language_Manager *this)
{
  Language_Manager *v1; // r7
  char *v2; // r0
  Language_Manager *v3; // r2
  rglString *v4; // r3
  rglString *v5; // r1
  rglString *v6; // r0
  int i; // r10
  char *v8; // r9
  rglString *v9; // r4
  rglString *v10; // r11
  rglString *j; // r6
  rglString *v12; // r4
  rglString **v13; // r5
  Language_Manager *v14; // r11
  rglString **v15; // r5
  rglString *v16; // r7
  rglString *v17; // t1
  rglString *k; // r6
  rglString *v19; // r4
  rglString **v20; // r9
  rglString *v21; // t1
  rglString *v22; // r5
  rglString *v23; // r6
  _DWORD *v24; // [sp+0h] [bp-28h]

  v1 = this;
  v2 = (char *)this + 42852;
  v3 = v1;
  do
  {
    *(_QWORD *)v3 = 0;
    *((_DWORD *)v3 + 2) = 0;
    v3 = (Language_Manager *)((char *)v3 + 12);
  }
  while ( v3 != (Language_Manager *)v2 );
  v4 = (Language_Manager *)((char *)v1 + 85704);
  v5 = (Language_Manager *)((char *)v1 + 42852);
  do
  {
    *(_QWORD *)v5 = 0;
    *((_DWORD *)v5 + 2) = 0;
    v5 = (rglString *)((char *)v5 + 12);
  }
  while ( v5 != v4 );
  v6 = (Language_Manager *)((char *)v1 + 128556);
  do
  {
    *(_QWORD *)v4 = 0;
    *((_DWORD *)v4 + 2) = 0;
    v4 = (rglString *)((char *)v4 + 12);
  }
  while ( v4 != v6 );
  v24 = (_DWORD *)((char *)v1 + 128556);
  rglString::rglString(v6);
  rglString::rglString((Language_Manager *)((char *)v1 + 128700));
  for ( i = 0; i != 3571; ++i )
  {
    v8 = (char *)v1 + 12 * i;
    v9 = (rglString *)*((_DWORD *)v8 + 10714);
    v10 = (rglString *)*((_DWORD *)v8 + 10713);
    for ( j = v10; v9 != j; j = (rglString *)((char *)j + 144) )
      rglString::~rglString(j);
    *((_DWORD *)v8 + 10714) = v10;
    v13 = (rglString **)((char *)v1 + 12 * i);
    v12 = *v13;
    v14 = v1;
    v17 = v13[1];
    v15 = v13 + 1;
    v16 = v17;
    for ( k = v12; v16 != k; k = (rglString *)((char *)k + 144) )
      rglString::~rglString(k);
    *v15 = v12;
    v21 = *(rglString **)((char *)&stru_14EC8.st_value + (_DWORD)v8);
    v20 = (rglString **)((char *)&stru_14EC8.st_value + (_DWORD)v8);
    v19 = v21;
    v22 = *(v20 - 1);
    v23 = v22;
    if ( v21 != v22 )
    {
      do
      {
        rglString::~rglString(v23);
        v23 = (rglString *)((char *)v23 + 144);
      }
      while ( v19 != v23 );
    }
    v1 = v14;
    *v20 = v22;
  }
  aZn12rglbodyPar_6[(_DWORD)v14 + 26] = 0;
  rglString::operator=(v24, "STR NOT FOUND");
}
