/*
 * func-name: _ZN11Application13load_skyboxesEv
 * func-address: 0x2529c8
 * export-type: decompile
 * callers: 0x248e60, 0x24a090
 * callees: 0x512bc, 0x51574, 0x519e8, 0x51c7c, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20df40, 0x20dff4, 0x20e1a0, 0x20e70c, 0x2136b8, 0x248c64, 0x252d60, 0x34e5e0, 0x352714, 0x352dec
 */

int __fastcall Application::load_skyboxes(Application *this)
{
  int v1; // r5
  int v2; // r0
  int v3; // r6
  int v4; // r4
  char *v5; // r6
  FILE *v6; // r0
  _BOOL4 v7; // r4
  size_t v8; // r0
  int v9; // r5
  __int64 v10; // kr00_8
  unsigned int v11; // r0
  _DWORD *v12; // r0
  int v13; // r4
  int v14; // r5
  _DWORD *v15; // r6
  int v16; // r5
  int v17; // r7
  _BYTE v19[144]; // [sp+0h] [bp-480h] BYREF
  _BYTE v20[144]; // [sp+90h] [bp-3F0h] BYREF
  _DWORD (**v21)(rglIO_Stream *__hidden); // [sp+120h] [bp-360h] BYREF
  _DWORD v22[37]; // [sp+124h] [bp-35Ch] BYREF
  char v23; // [sp+1B8h] [bp-2C8h]
  int v24; // [sp+1BCh] [bp-2C4h]
  char v25; // [sp+1C0h] [bp-2C0h]
  _BYTE v26[144]; // [sp+1C4h] [bp-2BCh] BYREF
  FILE *stream; // [sp+254h] [bp-22Ch]
  bool v28; // [sp+258h] [bp-228h]
  char dest[512]; // [sp+25Ch] [bp-224h] BYREF

  v1 = skyboxes;
  if ( skyboxes )
  {
    v2 = *(_DWORD *)(skyboxes - 4);
    if ( v2 )
    {
      v3 = -348 * v2;
      v4 = skyboxes + 348 * v2 - 348;
      do
      {
        rglString::~rglString((rglString *)(v4 + 160));
        rglString::~rglString((rglString *)v4);
        v3 += 348;
        v4 -= 348;
      }
      while ( v3 );
    }
    operator delete[]((void *)(v1 - 8));
  }
  rglString::rglString((rglString *)v22);
  rglString::rglString((rglString *)v26);
  v23 = 0;
  v24 = 0;
  v28 = 1;
  stream = 0;
  v22[36] = 0;
  v25 = 0;
  v21 = off_3D1B98;
  rglString::rglString((rglString *)v20, (const rglString *)mod_dir);
  rglString::rglString((rglString *)v19, "Data/skyboxes.txt");
  rglString::append((rglString *)v20, (const rglString *)v19);
  rglString::~rglString((rglString *)v19);
  v5 = rglString::char_p((rglString *)v20);
  rglString::operator=(v22, v5);
  v6 = (FILE *)Curl_ssl_config_matches(v5, "r");
  stream = v6;
  v7 = v6 == 0;
  v28 = v6 == 0;
  if ( v6 )
  {
    v8 = rgl_file_size(v6);
    rglString::read_file((int)v26, stream, v8);
    fclose(stream);
    v7 = v28;
  }
  if ( v7 )
  {
    strcpy(dest, patch_folder_path);
    strcat(dest, "Data/skyboxes.txt");
    rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&v21, dest);
  }
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v21[16])(&v21, &num_skyboxes);
  v9 = num_skyboxes;
  v10 = 348LL * (unsigned int)num_skyboxes;
  v11 = v10 + 8;
  if ( HIDWORD(v10) != 0 || (int)v10 + 8 < (unsigned int)v10 )
    v11 = -1;
  v12 = (_DWORD *)operator new[](v11);
  v13 = (int)(v12 + 2);
  *v12 = 348;
  v12[1] = v9;
  if ( v9 )
  {
    v14 = v13 + 348 * v9;
    v15 = v12 + 2;
    do
    {
      rglString::rglString((rglString *)v15);
      rglString::rglString((rglString *)(v15 + 40));
      v15 += 87;
    }
    while ( v15 != (_DWORD *)v14 );
    skyboxes = v13;
    if ( num_skyboxes >= 1 )
    {
      v16 = 0;
      v17 = 0;
      while ( 1 )
      {
        Skybox::read((Skybox *)(v13 + v16), (rglIO_Stream *)&v21);
        if ( ++v17 >= num_skyboxes )
          break;
        v16 += 348;
        v13 = skyboxes;
      }
    }
  }
  else
  {
    skyboxes = (int)(v12 + 2);
  }
  v28 = 1;
  rglString::~rglString((rglString *)v20);
  v21 = off_3D1998;
  rglString::~rglString((rglString *)v26);
  rglString::~rglString((rglString *)v22);
  return _stack_chk_guard;
}
