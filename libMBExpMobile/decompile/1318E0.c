/*
 * func-name: _ZNSt6vectorI11Server_infoSaIS0_EE19_M_emplace_back_auxIJRKS0_EEEvDpOT_
 * func-address: 0x1318e0
 * export-type: decompile
 * callers: 0x122c38, 0x12b1bc, 0x12f06c, 0x263898
 * callees: 0xc4030, 0x20df1c, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall std::vector<Server_info>::_M_emplace_back_aux<Server_info const&>(int *a1, int a2)
{
  int v4; // r7
  char *v5; // r6
  int v6; // r9
  bool v7; // zf
  int v8; // r0
  int v9; // r0
  unsigned int v10; // r5
  int v11; // r2
  unsigned int v12; // r10
  int v13; // r0
  int v14; // r8
  int v15; // r5
  char *v16; // r7
  unsigned int v17; // kr00_4
  unsigned int v18; // r5
  void *v19; // r0
  int result; // r0

  v4 = *a1;
  v5 = (char *)a1[1];
  v6 = 0;
  v8 = (int)&v5[-*a1];
  v7 = v8 == 0;
  v9 = v8 >> 3;
  v10 = -1084587701 * v9;
  v11 = -1084587701 * v9;
  if ( v7 )
    v11 = 1;
  v12 = v11 - 1084587701 * v9;
  if ( v12 < v10 || v12 > (unsigned int)&unk_52BF5A )
    v12 = (unsigned int)&unk_52BF5A;
  if ( v12 )
  {
    if ( v12 >= 0x52BF5B )
      sub_3890B0();
    v6 = operator new(792 * v12);
  }
  v13 = v6 + 792 * v10;
  if ( v13 )
  {
    Server_info::Server_info(v13, a2);
    v4 = *a1;
    v5 = (char *)a1[1];
  }
  if ( (char *)v4 == v5 )
  {
    v18 = v6 + 792;
  }
  else
  {
    v14 = -v4;
    v15 = v6;
    do
    {
      if ( v15 )
        Server_info::Server_info(v15, v4);
      v4 += 792;
      v15 += 792;
    }
    while ( v5 != (char *)v4 );
    v16 = (char *)*a1;
    v17 = (unsigned int)&v5[v14 - 792];
    v5 = (char *)a1[1];
    v18 = v6 + 792 * (v17 / 0x318) + 1584;
    if ( (char *)*a1 != v5 )
    {
      do
      {
        v19 = (void *)*((_DWORD *)v16 + 192);
        if ( v19 )
          operator delete(v19);
        rglString::~rglString((rglString *)(v16 + 600));
        rglString::~rglString((rglString *)(v16 + 456));
        rglString::~rglString((rglString *)(v16 + 312));
        rglString::~rglString((rglString *)(v16 + 168));
        rglString::~rglString((rglString *)v16);
        v16 += 792;
      }
      while ( v5 != v16 );
      v5 = (char *)*a1;
    }
  }
  if ( v5 )
    operator delete(v5);
  *a1 = v6;
  result = v6 + 792 * v12;
  a1[1] = v18;
  a1[2] = result;
  return result;
}
