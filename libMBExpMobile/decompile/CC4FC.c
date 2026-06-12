/*
 * func-name: _ZNSt6vectorI19directx_thread_callSaIS0_EE19_M_emplace_back_auxIJS0_EEEvDpOT_
 * func-address: 0xcc4fc
 * export-type: decompile
 * callers: 0xcae08, 0xcaf90, 0xe6014, 0x1dc5a4, 0x1dc710, 0x1dc87c, 0x1dc9e8, 0x1dcb6c, 0x1fd018, 0x1fd7a8, 0x212158, 0x212d3c, 0x212ec0, 0x233dc0, 0x250388, 0x252528, 0x258088, 0x2581f4
 * callees: 0x20de90, 0x20df1c, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall std::vector<directx_thread_call>::_M_emplace_back_aux<directx_thread_call>(void **a1, int a2)
{
  char *v3; // r8
  char *v4; // r6
  void *v6; // r10
  bool v7; // zf
  int v8; // r0
  int v9; // r0
  unsigned int v10; // r4
  int v11; // r1
  unsigned int v12; // r7
  int v13; // r4
  __int64 v14; // d16
  char *v15; // r4
  char *v16; // r6
  char *v17; // r9
  char *v18; // r5
  __int64 v19; // d16
  unsigned int v20; // r0
  char *v21; // r4
  unsigned int v22; // r7
  char *result; // r0
  unsigned int v24; // [sp+8h] [bp-28h]

  v3 = (char *)*a1;
  v4 = (char *)a1[1];
  v6 = 0;
  v8 = v4 - (_BYTE *)*a1;
  v7 = v8 == 0;
  v9 = v8 >> 5;
  v10 = -858993459 * v9;
  v11 = -858993459 * v9;
  if ( v7 )
    v11 = 1;
  v12 = v11 - 858993459 * v9;
  if ( v12 < v10 || v12 > (unsigned int)&unk_1999999 )
    v12 = (unsigned int)&unk_1999999;
  if ( v12 )
  {
    if ( v12 >= 0x199999A )
      sub_3890B0();
    v6 = (void *)operator new(160 * v12);
  }
  v24 = v12;
  v13 = (int)v6 + 160 * v10;
  if ( v13 )
  {
    *(_DWORD *)v13 = *(_DWORD *)a2;
    rglString::rglString((rglString *)(v13 + 4), (const rglString *)(a2 + 4));
    v14 = *(_QWORD *)(a2 + 148);
    *(_DWORD *)(v13 + 156) = *(_DWORD *)(a2 + 156);
    *(_QWORD *)(v13 + 148) = v14;
    v3 = (char *)*a1;
    v4 = (char *)a1[1];
  }
  if ( v3 == v4 )
  {
    v22 = (unsigned int)v6 + 160;
  }
  else
  {
    v15 = (char *)(v4 - v3);
    v16 = v4 - 160;
    v17 = 0;
    do
    {
      if ( &v17[(_DWORD)v6] )
      {
        *(_DWORD *)&v17[(_DWORD)v6] = *(_DWORD *)&v17[(_DWORD)v3];
        v18 = &v17[(_DWORD)v6];
        rglString::rglString((rglString *)&v17[(_DWORD)v6 + 4], (const rglString *)&v17[(_DWORD)v3 + 4]);
        v19 = *(_QWORD *)&v17[(_DWORD)v3 + 148];
        *((_DWORD *)v18 + 39) = *(_DWORD *)&v17[(_DWORD)v3 + 156];
        *(_QWORD *)(v18 + 148) = v19;
      }
      v17 += 160;
    }
    while ( v15 != v17 );
    v20 = v16 - v3;
    v21 = (char *)*a1;
    v4 = (char *)a1[1];
    v22 = (unsigned int)v6 + 160 * (v20 / 0xA0) + 320;
    if ( *a1 != v4 )
    {
      do
      {
        rglString::~rglString((rglString *)(v21 + 4));
        v21 += 160;
      }
      while ( v4 != v21 );
      v4 = (char *)*a1;
    }
  }
  if ( v4 )
    operator delete(v4);
  *a1 = v6;
  a1[1] = (void *)v22;
  result = (char *)v6 + 160 * v24;
  a1[2] = result;
  return result;
}
