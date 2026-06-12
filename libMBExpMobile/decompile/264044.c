/*
 * func-name: _ZN19Multiplayer_profileC2ERKS_
 * func-address: 0x264044
 * export-type: decompile
 * callers: 0x256c6c, 0x263ec4, 0x27c070, 0x27e6f0
 * callees: 0xc4030, 0x20de90, 0x352b90, 0x3890b0
 */

int __fastcall Multiplayer_profile::Multiplayer_profile(int a1, int a2)
{
  __int64 v4; // d20
  __int64 v5; // d17
  __int64 v6; // d18
  __int64 v7; // d19
  int v8; // r6
  int v9; // r0
  int v10; // r1
  signed int v11; // r0
  unsigned int v12; // r7
  int v13; // r7
  int v14; // r0
  int v15; // r5
  int v16; // r9
  int v17; // r4
  int v18; // r6
  int v19; // r0
  int v20; // r1
  signed int v21; // r0
  unsigned int v22; // r7
  int v23; // r7
  int v24; // r0
  int v25; // r5
  int v26; // r8
  int v27; // r4
  __int64 v28; // d16
  __int64 v29; // d17
  __int64 v30; // d18
  __int64 v31; // d19

  rglString::rglString((rglString *)a1, (const rglString *)a2);
  v4 = *(_QWORD *)(a2 + 176);
  v5 = *(_QWORD *)(a2 + 168);
  v6 = *(_QWORD *)(a2 + 144);
  v7 = *(_QWORD *)(a2 + 152);
  v8 = 0;
  *(_QWORD *)(a1 + 160) = *(_QWORD *)(a2 + 160);
  *(_QWORD *)(a1 + 168) = v5;
  *(_QWORD *)(a1 + 144) = v6;
  *(_QWORD *)(a1 + 152) = v7;
  *(_QWORD *)(a1 + 176) = v4;
  v9 = *(_DWORD *)(a2 + 184);
  v10 = *(_DWORD *)(a2 + 188);
  *(_DWORD *)(a1 + 184) = 0;
  v11 = v10 - v9;
  *(_QWORD *)(a1 + 188) = 0;
  v12 = -1084587701 * (v11 >> 3);
  if ( v11 )
  {
    if ( v12 >= 0x52BF5B )
      goto LABEL_20;
    v8 = operator new(v11);
  }
  *(_DWORD *)(a1 + 184) = v8;
  *(_DWORD *)(a1 + 188) = v8;
  *(_DWORD *)(a1 + 192) = v8 + 792 * v12;
  v13 = *(_DWORD *)(a2 + 184);
  v14 = *(_DWORD *)(a2 + 188);
  if ( v13 != v14 )
  {
    v15 = v14 - v13;
    v16 = v14 - 792;
    v17 = 0;
    do
    {
      if ( v8 + v17 )
        Server_info::Server_info(v8 + v17, v13 + v17);
      v17 += 792;
    }
    while ( v15 != v17 );
    v8 += 792 * ((v16 - v13) / 0x318u) + 792;
  }
  *(_DWORD *)(a1 + 188) = v8;
  v18 = 0;
  v19 = *(_DWORD *)(a2 + 196);
  v20 = *(_DWORD *)(a2 + 200);
  *(_DWORD *)(a1 + 196) = 0;
  v21 = v20 - v19;
  *(_QWORD *)(a1 + 200) = 0;
  v22 = -1084587701 * (v21 >> 3);
  if ( v21 )
  {
    if ( v22 < 0x52BF5B )
    {
      v18 = operator new(v21);
      goto LABEL_13;
    }
LABEL_20:
    sub_3890B0();
  }
LABEL_13:
  *(_DWORD *)(a1 + 196) = v18;
  *(_DWORD *)(a1 + 200) = v18;
  *(_DWORD *)(a1 + 204) = v18 + 792 * v22;
  v23 = *(_DWORD *)(a2 + 196);
  v24 = *(_DWORD *)(a2 + 200);
  if ( v23 != v24 )
  {
    v25 = v24 - v23;
    v26 = v24 - 792;
    v27 = 0;
    do
    {
      if ( v18 + v27 )
        Server_info::Server_info(v18 + v27, v23 + v27);
      v27 += 792;
    }
    while ( v25 != v27 );
    v18 += 792 * ((v26 - v23) / 0x318u) + 792;
  }
  *(_DWORD *)(a1 + 200) = v18;
  v28 = *(_QWORD *)(a2 + 224);
  v29 = *(_QWORD *)(a2 + 232);
  v30 = *(_QWORD *)(a2 + 208);
  v31 = *(_QWORD *)(a2 + 216);
  *(_DWORD *)(a1 + 240) = *(_DWORD *)(a2 + 240);
  *(_QWORD *)(a1 + 224) = v28;
  *(_QWORD *)(a1 + 232) = v29;
  *(_QWORD *)(a1 + 208) = v30;
  *(_QWORD *)(a1 + 216) = v31;
  return a1;
}
