/*
 * func-name: _ZNK27Multiplayer_profile_manager10save_stateEv
 * func-address: 0x12a20c
 * export-type: decompile
 * callers: 0x122c38, 0x12b1bc, 0x26fe58, 0x27c070
 * callees: 0x5104c, 0x512bc, 0x51760, 0x519e8, 0x76c44, 0xb3514, 0x13ed98, 0x20ddcc, 0x20df1c, 0x20e1a0, 0x34e5e0
 */

int __fastcall Multiplayer_profile_manager::save_state(Multiplayer_profile_manager *this)
{
  int *v2; // r0
  _DWORD (*v3)(rglIO_Stream *__hidden); // r2
  int v4; // r0
  int v5; // r5
  unsigned int v6; // r4
  int v8; // [sp+4h] [bp-274h] BYREF
  int v9; // [sp+8h] [bp-270h] BYREF
  int v10; // [sp+Ch] [bp-26Ch] BYREF
  _DWORD (**v11)(rglIO_Stream *__hidden); // [sp+10h] [bp-268h] BYREF
  _DWORD v12[37]; // [sp+14h] [bp-264h] BYREF
  char v13; // [sp+A8h] [bp-1D0h]
  int v14; // [sp+ACh] [bp-1CCh]
  char v15; // [sp+B0h] [bp-1C8h]
  _BYTE v16[144]; // [sp+B4h] [bp-1C4h] BYREF
  FILE *stream; // [sp+144h] [bp-134h]
  char v18; // [sp+148h] [bp-130h]
  char v19; // [sp+149h] [bp-12Fh]
  char v20[260]; // [sp+14Ch] [bp-12Ch] BYREF

  rglString::rglString((rglString *)v12);
  rglString::rglString((rglString *)v16);
  v13 = 0;
  v14 = 0;
  v18 = 1;
  v19 = 0;
  v12[36] = 0;
  v15 = 1;
  v11 = off_3D1A18;
  rgl_snprintf(v20, 0x104u, "profiles.dat");
  v10 = 260;
  Basic_game::_fill_local_application_filename((Basic_game *)&basic_game, v20, &v10);
  rglString::operator=((int)v12, v20);
  v19 = 0;
  stream = (FILE *)Curl_ssl_config_matches(v20, "wb");
  if ( stream )
  {
    v18 = 0;
    v19 = 1;
  }
  else
  {
    v2 = (int *)_errno();
    strerror(*v2);
    v18 = 1;
  }
  v9 = 10;
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v11[6])(&v11, &v9);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), Multiplayer_profile_manager *))v11[6])(&v11, this);
  v3 = v11[7];
  v8 = -1108378657 * ((*((_DWORD *)this + 2) - *((_DWORD *)this + 1)) >> 3);
  ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v3)(&v11, &v8);
  v4 = *((_DWORD *)this + 1);
  if ( *((_DWORD *)this + 2) != v4 )
  {
    v5 = 0;
    v6 = 0;
    do
    {
      Multiplayer_profile::write(v4 + v5, &v11);
      v4 = *((_DWORD *)this + 1);
      v5 += 248;
      ++v6;
    }
    while ( v6 < -1108378657 * ((*((_DWORD *)this + 2) - v4) >> 3) );
  }
  if ( v19 )
  {
    if ( !v11[26]((rglIO_Stream *)&v11) )
      fclose(stream);
    v18 = 1;
    v19 = 0;
  }
  v11 = off_3D1998;
  rglString::~rglString((rglString *)v16);
  rglString::~rglString((rglString *)v12);
  return _stack_chk_guard;
}
