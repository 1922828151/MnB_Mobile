/*
 * func-name: _ZN7Mission19fill_mission_objectER14Mission_objectRKiS3_S3_RK15rglMatrix_frame
 * func-address: 0xad5d4
 * export-type: decompile
 * callers: 0xad270
 * callees: 0x512bc, 0xb14b4, 0x20ddcc, 0x20df1c, 0x20e0d8
 */

int __fastcall Mission::fill_mission_object(int a1, int a2, const int *a3, _DWORD *a4, int *a5, _QWORD *a6)
{
  bool v9; // zf
  int v10; // r1
  __int64 v11; // d21
  __int64 v12; // d16
  __int64 v13; // d17
  __int64 v14; // d18
  __int64 v15; // d19
  __int64 v16; // d22
  __int64 v17; // d23
  __int64 v18; // d20
  __int64 v19; // d21
  __int64 v20; // d23
  __int64 v21; // d18
  __int64 v22; // d19
  __int64 v23; // d16
  __int64 v24; // d17
  int v26; // r0
  bool v27; // zf
  int v28; // r0
  int v29; // r1
  _BYTE v30[148]; // [sp+0h] [bp-B0h] BYREF

  rglString::rglString((rglString *)v30);
  *(_DWORD *)(a2 + 16) = 0;
  *(_DWORD *)(a2 + 20) = -1;
  *(_DWORD *)(a2 + 428) = 0;
  *(_DWORD *)(a2 + 432) = 0;
  *(_DWORD *)(a2 + 580) = 0;
  *(_DWORD *)(a2 + 584) = 0;
  *(_DWORD *)(a2 + 600) = 0;
  *(_DWORD *)(a2 + 596) = 0;
  *(_DWORD *)(a2 + 604) = 0;
  *(_DWORD *)(a2 + 616) = -1;
  *(_DWORD *)(a2 + 360) = -1;
  *(_DWORD *)(a2 + 216) = 1065353216;
  *(_DWORD *)(a2 + 220) = 0;
  *(_DWORD *)(a2 + 224) = 0;
  *(_DWORD *)(a2 + 232) = 0;
  *(_DWORD *)(a2 + 236) = 1065353216;
  *(_DWORD *)(a2 + 240) = 0;
  *(_DWORD *)(a2 + 248) = 0;
  *(_DWORD *)(a2 + 252) = 0;
  *(_DWORD *)(a2 + 256) = 1065353216;
  *(_DWORD *)(a2 + 264) = 0;
  *(_DWORD *)(a2 + 268) = 0;
  *(_DWORD *)(a2 + 272) = 0;
  *(_DWORD *)(a2 + 364) = 1065353216;
  *(_DWORD *)(a2 + 344) = 1065353216;
  *(_DWORD *)(a2 + 348) = 1065353216;
  *(_DWORD *)(a2 + 352) = 1065353216;
  *(_BYTE *)(a2 + 624) = 0;
  *(_BYTE *)(a2 + 396) = 0;
  *(_DWORD *)(a2 + 652) = *(_DWORD *)(a2 + 648);
  *(_DWORD *)(a2 + 404) = 0;
  *(_DWORD *)(a2 + 400) = 0;
  *(_DWORD *)(a2 + 392) = 0;
  *(_DWORD *)(a2 + 660) = -1;
  v9 = *a3 == 2;
  if ( *a3 != 2 )
    v9 = *a3 == 9;
  if ( v9 || Basic_game::is_mission_object_meta_type_spawned_item((Basic_game *)&basic_game, a3) == 1 )
  {
    v10 = item_kinds + 3120 * *a4 + 288;
LABEL_6:
    rglString::operator=(v30, v10);
    *(_DWORD *)(a2 + 580) = *a5;
    goto LABEL_7;
  }
  v26 = *a3;
  v27 = *a3 == 0;
  if ( *a3 )
    v27 = v26 == 10;
  if ( v27 )
  {
    rglString::operator=(v30, mob_kinds + 240 * *a4);
    goto LABEL_7;
  }
  if ( v26 == 4 )
  {
    v10 = flora_kinds + 168 * *a4;
    goto LABEL_6;
  }
  v28 = *a5;
  v29 = 0;
  if ( *a5 >= 0 )
  {
    if ( v28 > 127 )
      v28 = 127;
    v29 = v28;
  }
  *(_DWORD *)(a2 + 580) = v29;
LABEL_7:
  v11 = a6[1];
  v12 = a6[4];
  v13 = a6[5];
  v14 = a6[2];
  v15 = a6[3];
  v16 = a6[6];
  v17 = a6[7];
  *(_QWORD *)(a2 + 24) = *a6;
  *(_QWORD *)(a2 + 32) = v11;
  *(_QWORD *)(a2 + 72) = v16;
  *(_QWORD *)(a2 + 80) = v17;
  *(_QWORD *)(a2 + 56) = v12;
  *(_QWORD *)(a2 + 64) = v13;
  *(_QWORD *)(a2 + 40) = v14;
  *(_QWORD *)(a2 + 48) = v15;
  v18 = a6[4];
  v19 = a6[5];
  v20 = a6[7];
  v21 = a6[2];
  v22 = a6[3];
  v23 = *a6;
  v24 = a6[1];
  *(_QWORD *)(a2 + 200) = a6[6];
  *(_QWORD *)(a2 + 208) = v20;
  *(_QWORD *)(a2 + 184) = v18;
  *(_QWORD *)(a2 + 192) = v19;
  *(_QWORD *)(a2 + 168) = v21;
  *(_QWORD *)(a2 + 176) = v22;
  *(_QWORD *)(a2 + 152) = v23;
  *(_QWORD *)(a2 + 160) = v24;
  *(_DWORD *)(a2 + 428) = *a3;
  *(_DWORD *)(a2 + 432) = *a4;
  rglString::operator=(a2 + 436, v30);
  rglString::~rglString((rglString *)v30);
  return _stack_chk_guard;
}
