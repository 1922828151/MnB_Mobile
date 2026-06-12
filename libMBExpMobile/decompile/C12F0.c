/*
 * func-name: _ZN4Game24load_scene_and_check_crcERKiRK9rglStringRKyS6_
 * func-address: 0xc12f0
 * export-type: decompile
 * callers: 0xb7998
 * callees: 0x51034, 0x512bc, 0x51760, 0x519e8, 0x76c44, 0xb36ac, 0xc5c28, 0xc6150, 0xca974, 0x20ddcc, 0x20df1c, 0x20df40, 0x20dff4, 0x20e1a0, 0x20e318, 0x2136b8, 0x232c68, 0x34e5e0
 */

int __fastcall Game::load_scene_and_check_crc(
        Game *this,
        const int *a2,
        const rglString *a3,
        const unsigned __int64 *a4,
        const unsigned __int64 *a5)
{
  int v9; // r0
  _DWORD *v10; // r4
  int v11; // r5
  int v12; // r5
  unsigned int v13; // t1
  __int64 v14; // r0
  CCrc32Static *v15; // r0
  unsigned int *v16; // r2
  int v17; // r5
  int v18; // r6
  const char *v19; // r0
  const char *v20; // r0
  _BOOL4 v21; // r4
  size_t v22; // r0
  int *v23; // r11
  int v24; // t1
  int v25; // r0
  int v26; // r1
  int v27; // r7
  unsigned int v28; // r0
  __int64 v29; // r2
  int v30; // r6
  int v31; // r6
  int v32; // t1
  unsigned int v33; // r7
  CCrc32Static *v34; // r0
  unsigned int *v35; // r2
  int v36; // r5
  bool v38; // [sp+Bh] [bp-6DDh] BYREF
  int v39; // [sp+Ch] [bp-6DCh] BYREF
  int v40; // [sp+10h] [bp-6D8h] BYREF
  _DWORD v41[37]; // [sp+14h] [bp-6D4h] BYREF
  char v42; // [sp+A8h] [bp-640h]
  int v43; // [sp+ACh] [bp-63Ch]
  char v44; // [sp+B0h] [bp-638h]
  _BYTE v45[144]; // [sp+B4h] [bp-634h] BYREF
  FILE *stream; // [sp+144h] [bp-5A4h]
  bool v47; // [sp+148h] [bp-5A0h]
  int v48; // [sp+150h] [bp-598h] BYREF
  int v49; // [sp+154h] [bp-594h] BYREF
  stat buf; // [sp+158h] [bp-590h] BYREF
  struct stat v51; // [sp+1C0h] [bp-528h] BYREF
  bool v52[4]; // [sp+228h] [bp-4C0h] BYREF
  bool v53; // [sp+2BFh] [bp-429h] BYREF
  char s[512]; // [sp+2C0h] [bp-428h] BYREF
  char file[512]; // [sp+4C0h] [bp-228h] BYREF

  v9 = *a2;
  if ( *a2 >= 0 && v9 < *((_DWORD *)this + 20555) )
  {
    v10 = (unsigned __int32 *)((char *)&stru_14128.st_name + (_DWORD)this);
    if ( rglString::same_as(
           (rglString *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + (_DWORD)this) + 17576 * v9 + 32),
           a3) == 1 )
    {
      v11 = *v10 + 17576 * *a2;
      v13 = *(_DWORD *)(v11 + 16);
      v12 = v11 + 16;
      LODWORD(v14) = v13;
      HIDWORD(v14) = *(_DWORD *)(v12 + 4);
      if ( !__PAIR64__(HIDWORD(v14), v13) )
      {
        Site::get_file_string((Site *)&v40);
        v15 = (CCrc32Static *)rglString::char_p((rglString *)&v40);
        CCrc32Static::StringCrc32(v15, (const char *)v12, v16);
        rglString::~rglString((rglString *)&v40);
        v14 = *(_QWORD *)v12;
      }
      if ( v14 == *a4 )
      {
        v17 = *v10 + 17576 * *a2;
        if ( !*(_BYTE *)(v17 + 776) )
        {
          v40 = 0;
          v52[0] = 0;
          Site::load_scene_objects((Site *)v17, &v40, v52);
        }
        if ( *(_QWORD *)(v17 + 24) == *a5 )
          return *a2;
      }
    }
  }
  v19 = (const char *)rglString::char_p(a3);
  rgl_snprintf(file, 0x200u, "%s.sco", v19);
  v49 = 512;
  Basic_game::fill_personal_scenes_filename((Basic_game *)&basic_game, file, &v49);
  v20 = (const char *)rglString::char_p(a3);
  rgl_snprintf(s, 0x200u, "%s.txt", v20);
  v48 = 512;
  Basic_game::fill_personal_scenes_filename((Basic_game *)&basic_game, s, &v48);
  if ( stat(s, &buf) != -1 || (v18 = -1, *(_DWORD *)_errno() != 2) )
  {
    if ( stat(file, &v51) != -1 || (v18 = -1, *(_DWORD *)_errno() != 2) )
    {
      if ( !*((_BYTE *)&stru_14128.st_size + (_DWORD)this) )
      {
        ++*(unsigned __int32 *)((char *)&stru_14128.st_value + (_DWORD)this);
        *((_BYTE *)&stru_14128.st_size + (_DWORD)this) = 1;
      }
      v40 = (int)off_3D1998;
      rglString::rglString((rglString *)v41);
      rglString::rglString((rglString *)v45);
      v42 = 0;
      v43 = 0;
      v47 = 1;
      stream = 0;
      v41[36] = 0;
      v44 = 0;
      v40 = (int)off_3D1B98;
      rglString::operator=((int)v41, s);
      stream = (FILE *)Curl_ssl_config_matches(s, "r");
      v21 = stream == 0;
      v47 = stream == 0;
      if ( stream )
      {
        v22 = rgl_file_size();
        rglString::read_file((int)v45, stream, v22);
        fclose(stream);
        v21 = v47;
      }
      v18 = -2;
      if ( v21 )
        goto LABEL_31;
      v24 = *(unsigned __int32 *)((char *)&stru_14128.st_value + (_DWORD)this);
      v23 = (int *)((char *)&stru_14128.st_value + (_DWORD)this);
      Site::read((Site *)(*(v23 - 1) + 17576 * v24 - 17576), (rglIO_Stream *)&v40);
      v25 = *(v23 - 1) + 17576 * *v23;
      v39 = 0;
      v38 = 1;
      Site::load_scene_objects((Site *)(v25 - 17576), &v39, &v38);
      v26 = *v23;
      v27 = *v23 - 1;
      if ( !*(_BYTE *)(*(v23 - 1) + 17576 * v27 + 776) )
        goto LABEL_31;
      v28 = *(_DWORD *)a4;
      LODWORD(v29) = *((_DWORD *)a4 + 1);
      if ( *a4 || *a5 )
      {
        v30 = *(v23 - 1) + 17576 * v27;
        v32 = *(_DWORD *)(v30 + 16);
        v31 = v30 + 16;
        HIDWORD(v29) = v32;
        v33 = *(_DWORD *)(v31 + 4);
        if ( !(v32 | v33) )
        {
          Site::get_file_string((Site *)v52);
          v34 = (CCrc32Static *)rglString::char_p((rglString *)v52);
          CCrc32Static::StringCrc32(v34, (const char *)v31, v35);
          rglString::~rglString((rglString *)v52);
          v28 = *(_DWORD *)a4;
          LODWORD(v29) = *((_DWORD *)a4 + 1);
          HIDWORD(v29) = *(_DWORD *)v31;
          v33 = *(_DWORD *)(v31 + 4);
        }
        v18 = -1;
        if ( v29 != __PAIR64__(v28, v33) )
          goto LABEL_31;
        v36 = *(v23 - 1) + 17576 * (*v23 - 1);
        if ( !*(_BYTE *)(v36 + 776) )
        {
          *(_DWORD *)v52 = 0;
          v53 = 0;
          Site::load_scene_objects((Site *)v36, (const int *)v52, &v53);
        }
        if ( *(_QWORD *)(v36 + 24) != *a5 )
          goto LABEL_31;
        v26 = *v23;
      }
      v18 = v26 - 1;
LABEL_31:
      v40 = (int)off_3D1998;
      rglString::~rglString((rglString *)v45);
      rglString::~rglString((rglString *)v41);
    }
  }
  return v18;
}
