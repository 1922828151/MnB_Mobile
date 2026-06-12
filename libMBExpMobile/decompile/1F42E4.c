/*
 * func-name: _ZN19rglResource_manager14process_streamERK9rglStringib
 * func-address: 0x1f42e4
 * export-type: decompile
 * callers: 0x1f42cc, 0x245b24, 0x2505ac, 0x25799c
 * callees: 0x50f68, 0x51034, 0x5104c, 0x512bc, 0x51574, 0x515e0, 0x51760, 0x519e8, 0x51c7c, 0x1f88c0, 0x1faf1c, 0x1ff370, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20df40, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x20e59c, 0x20e70c, 0x2131cc, 0x2133ac, 0x2136b8, 0x34e5e0
 */

int __fastcall rglResource_manager::process_stream(rglResource_manager *this, const rglString *a2, int a3, _BOOL4 a4)
{
  const rglString *v7; // r5
  int v8; // r0
  const char *v9; // r0
  const char *v10; // r0
  int v11; // r5
  char *v12; // r4
  FILE *v13; // r0
  _BOOL4 v14; // r1
  size_t v15; // r0
  const char *v16; // r0
  char *v17; // r6
  int *v18; // r0
  const char *v19; // r7
  _DWORD (**v22)(rglIO_Stream *__hidden); // [sp+18h] [bp-958h] BYREF
  _DWORD v23[37]; // [sp+1Ch] [bp-954h] BYREF
  char v24; // [sp+B0h] [bp-8C0h]
  int v25; // [sp+B4h] [bp-8BCh]
  char v26; // [sp+B8h] [bp-8B8h]
  _BYTE v27[68]; // [sp+BCh] [bp-8B4h] BYREF
  FILE *v28; // [sp+14Ch] [bp-824h]
  char v29; // [sp+150h] [bp-820h]
  char v30; // [sp+151h] [bp-81Fh]
  struct stat v31; // [sp+158h] [bp-818h] BYREF
  struct stat buf; // [sp+1C0h] [bp-7B0h] BYREF
  _BYTE v33[144]; // [sp+228h] [bp-748h] BYREF
  _BYTE v34[144]; // [sp+2B8h] [bp-6B8h] BYREF
  _BYTE v35[144]; // [sp+348h] [bp-628h] BYREF
  _BYTE v36[40]; // [sp+3D8h] [bp-598h] BYREF
  _BYTE v37[144]; // [sp+468h] [bp-508h] BYREF
  _BYTE v38[144]; // [sp+4F8h] [bp-478h] BYREF
  _BYTE v39[144]; // [sp+588h] [bp-3E8h] BYREF
  _BYTE v40[144]; // [sp+618h] [bp-358h] BYREF
  _BYTE v41[148]; // [sp+6A8h] [bp-2C8h] BYREF
  int v42; // [sp+73Ch] [bp-234h] BYREF
  char dest[148]; // [sp+740h] [bp-230h] BYREF
  int v44; // [sp+7D4h] [bp-19Ch]
  char v45; // [sp+7D8h] [bp-198h]
  int v46; // [sp+7DCh] [bp-194h]
  char v47; // [sp+7E0h] [bp-190h]
  _BYTE v48[144]; // [sp+7E4h] [bp-18Ch] BYREF
  FILE *stream; // [sp+874h] [bp-FCh]
  bool v50; // [sp+878h] [bp-F8h]

  v42 = a3;
  rglString::rglString((rglString *)v41);
  if ( a3 )
  {
    rglString::operator=(v41, (char *)this + 1284);
    v7 = (const rglString *)v40;
    rglString::rglString((rglString *)v40, "Resource/");
  }
  else
  {
    strcpy(dest, main_folder_path);
    strcat(dest, "CommonRes/");
    v7 = (const rglString *)v39;
    rglString::rglString((rglString *)v39, dest);
  }
  rglString::append((rglString *)v41, v7);
  rglString::~rglString(v7);
  rglString::operator+(v37, v41, a2);
  rglString::rglString((rglString *)v36, ".trf");
  rglString::operator+(v38, v37, v36);
  rglString::~rglString((rglString *)v36);
  rglString::~rglString((rglString *)v37);
  rglString::operator+(v34, v41, a2);
  rglString::rglString((rglString *)v33, ".brf");
  rglString::operator+(v35, v34, v33);
  rglString::~rglString((rglString *)v33);
  rglString::~rglString((rglString *)v34);
  v8 = *((_DWORD *)this + 301);
  if ( *((_DWORD *)this + 302) != v8 )
    *((_DWORD *)this + 302) = v8;
  if ( !dword_4511BC )
    goto LABEL_25;
  v9 = (const char *)rglString::char_p((rglString *)v38);
  if ( stat(v9, &buf) == -1 )
    goto LABEL_25;
  v10 = (const char *)rglString::char_p((rglString *)v35);
  if ( stat(v10, &v31) != -1 && difftime(buf.__unused4, v31.__unused4) <= 0.0 )
    goto LABEL_25;
  *(_DWORD *)dest = off_3D1998;
  rglString::rglString((rglString *)&dest[4]);
  rglString::rglString((rglString *)v48);
  v11 = 0;
  v45 = 0;
  v46 = 0;
  v50 = 1;
  stream = 0;
  v44 = 0;
  v47 = 0;
  *(_DWORD *)dest = off_3D1B98;
  v12 = (char *)rglString::char_p((rglString *)v38);
  rglString::operator=((int)&dest[4], v12);
  v13 = (FILE *)Curl_ssl_config_matches(v12, "r");
  v14 = v13 == 0;
  stream = v13;
  v50 = v13 == 0;
  if ( v13 )
  {
    v15 = rgl_file_size();
    rglString::read_file((int)v48, stream, v15);
    fclose(stream);
    v14 = v50;
  }
  if ( !v14 )
  {
    v16 = (const char *)rglString::char_p((rglString *)v48);
    if ( strchr(v16, 44) )
      rgl_warning("make sure trf files exported without comma(,); use point(.) floating point seperator ");
    rglResource_manager::create_resources_from_stream(this, (rglIO_Stream *)dest, (const rglString *)v35, &v42, a4);
    v11 = 1;
    v50 = 1;
    if ( !a4 )
    {
      rglString::rglString((rglString *)v23);
      rglString::rglString((rglString *)v27);
      v24 = 0;
      v25 = 0;
      v29 = 1;
      v30 = 0;
      v23[36] = 0;
      v26 = 1;
      v22 = off_3D1A18;
      v17 = (char *)rglString::char_p((rglString *)v35);
      rglString::operator=((int)v23, v17);
      v30 = 0;
      v28 = (FILE *)Curl_ssl_config_matches(v17, "wb");
      if ( v28 )
      {
        v29 = 0;
        v30 = 1;
      }
      else
      {
        v18 = (int *)_errno();
        strerror(*v18);
        v29 = 1;
      }
      rglResource_manager::export_recent_resources_to_stream(this, (rglIO_Stream *)&v22);
      if ( v30 )
      {
        if ( !v22[26]((rglIO_Stream *)&v22) )
          fclose(v28);
        v29 = 1;
        v30 = 0;
      }
      v22 = off_3D1998;
      rglString::~rglString((rglString *)v27);
      rglString::~rglString((rglString *)v23);
      v11 = 1;
    }
  }
  *(_DWORD *)dest = off_3D1998;
  rglString::~rglString((rglString *)v48);
  rglString::~rglString((rglString *)&dest[4]);
  if ( !v11 )
  {
LABEL_25:
    if ( !a4 )
    {
      *(_DWORD *)dest = off_3D1998;
      rglString::rglString((rglString *)&dest[4]);
      rglString::rglString((rglString *)v48);
      v45 = 0;
      v46 = 0;
      v50 = 1;
      stream = 0;
      v44 = 0;
      v47 = 1;
      *(_DWORD *)dest = off_3D3318;
      v19 = (const char *)rglString::char_p((rglString *)v35);
      if ( !(*(_DWORD (__fastcall **)(rglIO_Input_binary_file_stream *__hidden, const char *))((char *)&dword_78
                                                                                             + *(_DWORD *)dest))(
              (rglIO_Input_binary_file_stream *)dest,
              v19) )
        rgl_error("Unable to open file: %s\n", v19);
      rglResource_manager::create_resources_from_stream(this, (rglIO_Stream *)dest, (const rglString *)v35, &v42, 0);
      (*(void (__fastcall **)(char *))(*(_DWORD *)dest + 132))(dest);
      *(_DWORD *)dest = off_3D1998;
      rglString::~rglString((rglString *)v48);
      rglString::~rglString((rglString *)&dest[4]);
    }
  }
  rglString::~rglString((rglString *)v35);
  rglString::~rglString((rglString *)v38);
  rglString::~rglString((rglString *)v41);
  return _stack_chk_guard;
}
