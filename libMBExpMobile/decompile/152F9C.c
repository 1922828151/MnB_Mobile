/*
 * func-name: _ZNSt6vectorI23Server_player_data_cellSaIS0_EE19_M_emplace_back_auxIJS0_EEEvDpOT_
 * func-address: 0x152f9c
 * export-type: decompile
 * callers: 0x152770
 * callees: 0x20de90, 0x20df1c, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall std::vector<Server_player_data_cell>::_M_emplace_back_aux<Server_player_data_cell>(
        void **a1,
        __int64 *a2)
{
  char *v3; // r4
  char *v4; // r6
  bool v6; // zf
  int v7; // r0
  void *v8; // r5
  int v9; // r0
  unsigned int v10; // r11
  int v11; // r1
  unsigned int v12; // r8
  int v13; // r7
  __int64 v14; // d16
  __int64 v15; // d16
  __int64 v16; // d17
  __int64 v17; // d19
  _BYTE *v18; // r9
  _BYTE *v19; // r11
  __int64 v20; // d16
  __int64 v21; // d16
  __int64 v22; // d17
  __int64 v23; // d19
  char *v24; // r7
  unsigned int v25; // r4
  char *result; // r0
  char *v27; // [sp+4h] [bp-2Ch]

  v3 = (char *)*a1;
  v4 = (char *)a1[1];
  v7 = v4 - (_BYTE *)*a1;
  v6 = v7 == 0;
  v8 = 0;
  v9 = v7 >> 6;
  v10 = -1431655765 * v9;
  v11 = -1431655765 * v9;
  if ( v6 )
    v11 = 1;
  v12 = v11 - 1431655765 * v9;
  if ( v12 < v10 || v12 > (unsigned int)&unk_1555555 )
    v12 = (unsigned int)&unk_1555555;
  if ( v12 )
  {
    if ( v12 >= 0x1555556 )
      sub_3890B0();
    v8 = (void *)operator new(192 * v12);
  }
  v13 = (int)v8 + 192 * v10;
  if ( v13 )
  {
    v14 = *a2;
    *(_BYTE *)(v13 + 8) = *((_BYTE *)a2 + 8);
    *(_QWORD *)v13 = v14;
    rglString::rglString((rglString *)(v13 + 12), (const rglString *)((char *)a2 + 12));
    v15 = a2[20];
    v16 = a2[21];
    v17 = *(__int64 *)((char *)a2 + 180);
    *(_QWORD *)(v13 + 172) = *(__int64 *)((char *)a2 + 172);
    *(_QWORD *)(v13 + 180) = v17;
    *(_QWORD *)(v13 + 160) = v15;
    *(_QWORD *)(v13 + 168) = v16;
    v3 = (char *)*a1;
    v4 = (char *)a1[1];
  }
  if ( v3 == v4 )
  {
    v25 = (unsigned int)v8 + 192;
  }
  else
  {
    v18 = 0;
    v27 = v4 - 192;
    do
    {
      v19 = &v18[(_DWORD)v8];
      if ( &v18[(_DWORD)v8] )
      {
        v20 = *(_QWORD *)&v18[(_DWORD)v3];
        v19[8] = v18[(_DWORD)v3 + 8];
        *(_QWORD *)v19 = v20;
        rglString::rglString((rglString *)(v19 + 12), (const rglString *)&v18[(_DWORD)v3 + 12]);
        v21 = *(_QWORD *)&v18[(_DWORD)v3 + 160];
        v22 = *(_QWORD *)&v18[(_DWORD)v3 + 168];
        v23 = *(_QWORD *)&v18[(_DWORD)v3 + 180];
        *(_QWORD *)(v19 + 172) = *(_QWORD *)&v18[(_DWORD)v3 + 172];
        *(_QWORD *)(v19 + 180) = v23;
        *((_QWORD *)v19 + 20) = v21;
        *((_QWORD *)v19 + 21) = v22;
      }
      v18 += 192;
    }
    while ( (_BYTE *)(v4 - v3) != v18 );
    v24 = (char *)*a1;
    v4 = (char *)a1[1];
    v25 = (unsigned int)v8 + 192 * ((v27 - v3) / 0xC0u) + 384;
    if ( *a1 != v4 )
    {
      do
      {
        rglString::~rglString((rglString *)(v24 + 12));
        v24 += 192;
      }
      while ( v4 != v24 );
      v4 = (char *)*a1;
    }
  }
  if ( v4 )
    operator delete(v4);
  *a1 = v8;
  a1[1] = (void *)v25;
  result = (char *)v8 + 192 * v12;
  a1[2] = result;
  return result;
}
