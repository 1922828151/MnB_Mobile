/*
 * func-name: _Z19restore_common_datav
 * func-address: 0x248e60
 * export-type: decompile
 * callers: 0x318278
 * callees: 0x512bc, 0x51574, 0x519e8, 0x51c7c, 0xc4f48, 0xc56d4, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20df40, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x20e70c, 0x20fe30, 0x2136b8, 0x248c64, 0x24966c, 0x24973c, 0x249ee4, 0x2529c8, 0x34e5e0, 0x352714, 0x352dec
 */

int restore_common_data(void)
{
  char *v0; // r4
  FILE *v1; // r0
  _BOOL4 v2; // r7
  size_t v3; // r0
  int v4; // r6
  float *v5; // r4
  char *v6; // r4
  FILE *v7; // r0
  _BOOL4 v8; // r7
  size_t v9; // r0
  int v10; // r4
  int v11; // r0
  int v12; // r5
  int v13; // r4
  __int64 v14; // kr00_8
  unsigned int v15; // r0
  _DWORD *v16; // r0
  int v17; // r5
  rglString *v18; // r7
  rglString *v19; // r4
  int v20; // r6
  int v21; // r7
  char *v22; // r6
  FILE *v23; // r0
  int v24; // r5
  size_t v25; // r0
  _BYTE v27[144]; // [sp+18h] [bp-828h] BYREF
  _DWORD (**v28)(rglIO_Stream *__hidden); // [sp+A8h] [bp-798h] BYREF
  _DWORD v29[37]; // [sp+ACh] [bp-794h] BYREF
  char v30; // [sp+140h] [bp-700h]
  int v31; // [sp+144h] [bp-6FCh]
  char v32; // [sp+148h] [bp-6F8h]
  _BYTE v33[144]; // [sp+14Ch] [bp-6F4h] BYREF
  FILE *v34; // [sp+1DCh] [bp-664h]
  unsigned __int8 v35; // [sp+1E0h] [bp-660h]
  _BYTE v36[144]; // [sp+1E8h] [bp-658h] BYREF
  _DWORD (**v37)(rglIO_Stream *__hidden); // [sp+278h] [bp-5C8h] BYREF
  _DWORD v38[37]; // [sp+27Ch] [bp-5C4h] BYREF
  char v39; // [sp+310h] [bp-530h]
  int v40; // [sp+314h] [bp-52Ch]
  char v41; // [sp+318h] [bp-528h]
  _BYTE v42[144]; // [sp+31Ch] [bp-524h] BYREF
  FILE *v43; // [sp+3ACh] [bp-494h]
  bool v44; // [sp+3B0h] [bp-490h]
  _BYTE v45[72]; // [sp+3B8h] [bp-488h] BYREF
  int v46[36]; // [sp+448h] [bp-3F8h] BYREF
  _DWORD (**v47)(rglIO_Stream *__hidden); // [sp+4D8h] [bp-368h] BYREF
  _DWORD v48[37]; // [sp+4DCh] [bp-364h] BYREF
  char v49; // [sp+570h] [bp-2D0h]
  int v50; // [sp+574h] [bp-2CCh]
  char v51; // [sp+578h] [bp-2C8h]
  _BYTE v52[144]; // [sp+57Ch] [bp-2C4h] BYREF
  FILE *stream; // [sp+60Ch] [bp-234h]
  bool v54; // [sp+610h] [bp-230h]
  char v55[556]; // [sp+614h] [bp-22Ch] BYREF

  rglString::rglString((rglString *)v48);
  rglString::rglString((rglString *)v52);
  v49 = 0;
  v50 = 0;
  v54 = 1;
  stream = 0;
  v48[36] = 0;
  v51 = 0;
  v47 = off_3D1B98;
  rglString::rglString((rglString *)v46, (const rglString *)mod_dir);
  rglString::rglString((rglString *)v45, "Data/item_modifiers.txt");
  rglString::append((rglString *)v46, (const rglString *)v45);
  rglString::~rglString((rglString *)v45);
  v0 = rglString::char_p((rglString *)v46);
  rglString::operator=(v48, v0);
  v1 = (FILE *)Curl_ssl_config_matches(v0, "r");
  stream = v1;
  v2 = v1 == 0;
  v54 = v1 == 0;
  if ( v1 )
  {
    v3 = rgl_file_size(v1);
    rglString::read_file((int)v52, stream, v3);
    fclose(stream);
    v2 = v54;
  }
  if ( v2 )
  {
    strcpy(v55, patch_folder_path);
    strcat(v55, "Data/item_modifiers.txt");
    rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&v47, v55);
  }
  v4 = 43;
  v5 = item_modifiers;
  do
  {
    (*(void (__fastcall **)(_DWORD *, const rglString *))((char *)&dword_38 + (_DWORD)v47))(
      &v47,
      (const rglString *)(v5 + 36));
    (*(void (__fastcall **)(_DWORD *, const rglString *))((char *)&dword_38 + (_DWORD)v47))(&v47, (const rglString *)v5);
    rglString::replace_underscores_with_spaces((int)v5);
    (*(void (__fastcall **)(int, float *))((char *)&dword_54 + (_DWORD)v47))((int)&v47, v5 + 72);
    (*(void (__fastcall **)(int, float *))((char *)&dword_54 + (_DWORD)v47))((int)&v47, v5 + 73);
    v5 += 74;
    --v4;
  }
  while ( v4 );
  v54 = 1;
  rglString::rglString((rglString *)v38);
  rglString::rglString((rglString *)v42);
  v39 = 0;
  v40 = 0;
  v44 = 1;
  v43 = 0;
  v38[36] = 0;
  v41 = 0;
  v37 = off_3D1B98;
  rglString::operator=(v46, mod_dir);
  rglString::rglString((rglString *)v36, "Data/flora_kinds.txt");
  rglString::append((rglString *)v46, (const rglString *)v36);
  rglString::~rglString((rglString *)v36);
  v6 = rglString::char_p((rglString *)v46);
  rglString::operator=(v38, v6);
  v7 = (FILE *)Curl_ssl_config_matches(v6, "r");
  v43 = v7;
  v8 = v7 == 0;
  v44 = v7 == 0;
  if ( v7 )
  {
    v9 = rgl_file_size(v7);
    rglString::read_file((int)v42, v43, v9);
    fclose(v43);
    v8 = v44;
  }
  if ( v8 )
  {
    strcpy(v55, patch_folder_path);
    strcat(v55, "Data/flora_kinds.txt");
    rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&v37, v55);
  }
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v37[16])(&v37, &num_flora_kinds);
  v10 = flora_kinds;
  if ( flora_kinds )
  {
    v11 = *(_DWORD *)(flora_kinds - 4);
    if ( v11 )
    {
      v12 = 168 * v11;
      do
      {
        Flora_kind::~Flora_kind((Flora_kind *)(v10 - 168 + v12));
        v12 -= 168;
      }
      while ( v12 );
    }
    operator delete[]((void *)(v10 - 8));
    flora_kinds = 0;
  }
  v13 = num_flora_kinds;
  v14 = 168LL * (unsigned int)num_flora_kinds;
  v15 = v14 + 8;
  if ( HIDWORD(v14) != 0 || (int)v14 + 8 < (unsigned int)v14 )
    v15 = -1;
  v16 = (_DWORD *)operator new[](v15);
  v17 = (int)(v16 + 2);
  *v16 = 168;
  v16[1] = v13;
  if ( v13 )
  {
    v18 = (rglString *)(v17 + 168 * v13);
    v19 = (rglString *)(v16 + 2);
    do
    {
      rglString::rglString(v19);
      *((_DWORD *)v19 + 38) = 0;
      *((_DWORD *)v19 + 39) = -1082130432;
      *((_DWORD *)v19 + 40) = -1082130432;
      *((_DWORD *)v19 + 41) = 0;
      v19 = (rglString *)((char *)v19 + 168);
    }
    while ( v19 != v18 );
    flora_kinds = v17;
    if ( num_flora_kinds >= 1 )
    {
      v20 = 0;
      v21 = 0;
      while ( 1 )
      {
        Flora_kind::read((Flora_kind *)(v17 + v20), (rglIO_Stream *)&v37);
        if ( ++v21 >= num_flora_kinds )
          break;
        v20 += 168;
        v17 = flora_kinds;
      }
    }
  }
  else
  {
    flora_kinds = (int)(v16 + 2);
  }
  v44 = 1;
  rglString::rglString((rglString *)v29);
  rglString::rglString((rglString *)v33);
  v30 = 0;
  v31 = 0;
  v35 = 1;
  v34 = 0;
  v29[36] = 0;
  v32 = 0;
  v28 = off_3D1B98;
  rglString::operator=(v46, mod_dir);
  rglString::rglString((rglString *)v27, "Data/ground_specs.txt");
  rglString::append((rglString *)v46, (const rglString *)v27);
  rglString::~rglString((rglString *)v27);
  v22 = rglString::char_p((rglString *)v46);
  rglString::operator=(v29, v22);
  v23 = (FILE *)Curl_ssl_config_matches(v22, "r");
  v34 = v23;
  v24 = v23 == 0;
  v35 = v23 == 0;
  if ( v23 )
  {
    v25 = rgl_file_size(v23);
    rglString::read_file((int)v33, v34, v25);
    fclose(v34);
    v24 = v35;
  }
  if ( v24 )
  {
    strcpy(v55, patch_folder_path);
    strcat(v55, "Data/ground_specs.txt");
    rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&v28, v55);
  }
  Ground_spec::read((Ground_spec *)&ground_specs, (rglIO_Stream *)&v28);
  Ground_spec::read((Ground_spec *)&unk_2731ADC, (rglIO_Stream *)&v28);
  Ground_spec::read((Ground_spec *)&unk_2731B8C, (rglIO_Stream *)&v28);
  Ground_spec::read((Ground_spec *)&unk_2731C3C, (rglIO_Stream *)&v28);
  Ground_spec::read((Ground_spec *)&unk_2731CEC, (rglIO_Stream *)&v28);
  Ground_spec::read((Ground_spec *)&unk_2731D9C, (rglIO_Stream *)&v28);
  Ground_spec::read((Ground_spec *)&unk_2731E4C, (rglIO_Stream *)&v28);
  Ground_spec::read((Ground_spec *)&unk_2731EFC, (rglIO_Stream *)&v28);
  Ground_spec::read((Ground_spec *)&unk_2731FAC, (rglIO_Stream *)&v28);
  Ground_spec::read((Ground_spec *)&unk_273205C, (rglIO_Stream *)&v28);
  Ground_spec::read((Ground_spec *)&unk_273210C, (rglIO_Stream *)&v28);
  v35 = (unsigned __int8)&dword_0 + 1;
  Application::load_skyboxes((Application *)((char *)&dword_0 + 1));
  v28 = off_3D1998;
  rglString::~rglString((rglString *)v33);
  rglString::~rglString((rglString *)v29);
  v37 = off_3D1998;
  rglString::~rglString((rglString *)v42);
  rglString::~rglString((rglString *)v38);
  rglString::~rglString((rglString *)v46);
  v47 = off_3D1998;
  rglString::~rglString((rglString *)v52);
  rglString::~rglString((rglString *)v48);
  return _stack_chk_guard;
}
