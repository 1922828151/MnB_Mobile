/*
 * func-name: _ZN14Server_network23check_map_info_validityERKyS1_RKjRKiS5_S5_
 * func-address: 0x2290f8
 * export-type: decompile
 * callers: 0x2230f0
 * callees: 0x512bc, 0xc6150, 0xca974, 0x20df1c, 0x20dff4, 0x232c68
 */

bool __fastcall Server_network::check_map_info_validity(
        Server_network *this,
        const unsigned __int64 *a2,
        const unsigned __int64 *a3,
        const unsigned int *a4,
        const int *a5,
        const int *a6,
        const int *a7)
{
  int v9; // r8
  int v10; // r4
  unsigned __int32 v11; // r5
  int v12; // r0
  unsigned __int32 v13; // r5
  int v14; // t1
  int v15; // r2
  char *v16; // r0
  unsigned int *v17; // r2
  int v18; // r5
  unsigned __int32 v19; // r7
  unsigned int v20; // r4
  unsigned int v21; // r6
  int v22; // r0
  int v23; // r1
  unsigned __int32 v24; // r5
  int v25; // r0
  unsigned __int32 v26; // r5
  int v27; // t1
  int v28; // r2
  char *v29; // r0
  unsigned int *v30; // r2
  unsigned __int32 v31; // r7
  unsigned int v32; // r4
  unsigned int v33; // r6
  int v35[37]; // [sp+0h] [bp-C0h] BYREF
  bool v36; // [sp+97h] [bp-29h] BYREF

  v9 = *(_DWORD *)a2;
  v10 = *((_DWORD *)a2 + 1);
  if ( LOBYTE(dword_1777B0C[5]) )
  {
    v11 = *(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * dword_1777B0C[0];
    v14 = *(_DWORD *)(v11 + 16);
    v13 = v11 + 16;
    v12 = v14;
    v15 = *(_DWORD *)(v13 + 4);
    if ( !(v14 | v15) )
    {
      Site::get_file_string(
        (Site *)v35,
        *(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * dword_1777B0C[0]);
      v16 = rglString::char_p((rglString *)v35);
      CCrc32Static::StringCrc32((CCrc32Static *)v16, (char *)v13, v17);
      rglString::~rglString((rglString *)v35);
      v12 = *(_DWORD *)v13;
      v15 = *(_DWORD *)(v13 + 4);
    }
    v18 = 0;
    if ( !(v9 ^ v12 | v10 ^ v15) )
    {
      v19 = *(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * dword_1777B0C[0];
      v20 = *(_DWORD *)a3;
      v21 = *((_DWORD *)a3 + 1);
      if ( !*(_BYTE *)(v19 + 776) )
      {
        v35[0] = 0;
        v36 = 0;
        Site::load_scene_objects((Site *)v19, v35, &v36);
      }
      if ( *(_QWORD *)(v19 + 24) == __PAIR64__(v21, v20)
        && *a4 == dword_1777B0C[1]
        && *a5 == dword_1777B0C[2]
        && *a6 == dword_1777B0C[3] )
      {
        v22 = *a7;
        v23 = dword_1777B0C[4];
        return v22 == v23;
      }
    }
  }
  else
  {
    v24 = *(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * (_DWORD)off_1777AF8;
    v27 = *(_DWORD *)(v24 + 16);
    v26 = v24 + 16;
    v25 = v27;
    v28 = *(_DWORD *)(v26 + 4);
    if ( !(v27 | v28) )
    {
      Site::get_file_string(
        (Site *)v35,
        *(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * (_DWORD)off_1777AF8);
      v29 = rglString::char_p((rglString *)v35);
      CCrc32Static::StringCrc32((CCrc32Static *)v29, (char *)v26, v30);
      rglString::~rglString((rglString *)v35);
      v25 = *(_DWORD *)v26;
      v28 = *(_DWORD *)(v26 + 4);
    }
    v18 = 0;
    if ( !(v9 ^ v25 | v10 ^ v28) )
    {
      v31 = *(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * (_DWORD)off_1777AF8;
      v32 = *(_DWORD *)a3;
      v33 = *((_DWORD *)a3 + 1);
      if ( !*(_BYTE *)(v31 + 776) )
      {
        v35[0] = 0;
        v36 = 0;
        Site::load_scene_objects((Site *)v31, v35, &v36);
      }
      if ( *(_QWORD *)(v31 + 24) == __PAIR64__(v33, v32)
        && *a4 == dword_1777AFC[0]
        && *(_UNKNOWN **)a5 == off_1777B08
        && *a6 == dword_7BADC4[0] )
      {
        v22 = *a7;
        v23 = dword_7BADD8[0];
        return v22 == v23;
      }
    }
  }
  return v18;
}
