/*
 * func-name: _ZNK9Game_keys13save_controlsEv
 * func-address: 0x29e7a8
 * export-type: decompile
 * callers: 0x29e15c
 * callees: 0x5104c, 0x512bc, 0x51760, 0x519e8, 0x76c44, 0xb3514, 0xc431c, 0x20ddcc, 0x20df1c, 0x20e1a0, 0x34e5e0
 */

int __fastcall Game_keys::save_controls(Game_keys *this)
{
  int *v2; // r0
  void (__fastcall *v3)(int, const void *); // r2
  int i; // r4
  int v6; // [sp+8h] [bp-270h] BYREF
  int v7; // [sp+Ch] [bp-26Ch] BYREF
  _DWORD (**v8)(rglIO_Stream *__hidden); // [sp+10h] [bp-268h] BYREF
  _DWORD v9[37]; // [sp+14h] [bp-264h] BYREF
  char v10; // [sp+A8h] [bp-1D0h]
  int v11; // [sp+ACh] [bp-1CCh]
  char v12; // [sp+B0h] [bp-1C8h]
  _BYTE v13[144]; // [sp+B4h] [bp-1C4h] BYREF
  FILE *stream; // [sp+144h] [bp-134h]
  char v15; // [sp+148h] [bp-130h]
  char v16; // [sp+149h] [bp-12Fh]
  char v17[260]; // [sp+14Ch] [bp-12Ch] BYREF

  rglString::rglString((rglString *)v9);
  rglString::rglString((rglString *)v13);
  v10 = 0;
  v11 = 0;
  v15 = 1;
  v16 = 0;
  v9[36] = 0;
  v12 = 1;
  v8 = off_3D1A18;
  rgl_snprintf(v17, 0x104u, "controls.dat");
  v7 = 260;
  Basic_game::_fill_local_application_filename((Basic_game *)&basic_game, v17, &v7);
  rglString::operator=(v9, v17);
  v16 = 0;
  stream = (FILE *)Curl_ssl_config_matches(v17, "wb");
  if ( stream )
  {
    v15 = 0;
    v16 = 1;
  }
  else
  {
    v2 = (int *)_errno();
    strerror(*v2);
    v15 = 1;
  }
  v3 = *(void (__fastcall **)(int, const void *))((char *)&off_18 + (_DWORD)v8);
  v6 = 52;
  v3((int)&v8, &v6);
  for ( i = 0; i != 416; i += 8 )
  {
    ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), char *))v8[6])(&v8, (char *)this + i);
    ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), char *))v8[6])(&v8, (char *)this + i + 4);
  }
  if ( v16 )
  {
    if ( !v8[26]((rglIO_Stream *)&v8) )
      fclose(stream);
    v15 = 1;
    v16 = 0;
  }
  v8 = off_3D1998;
  rglString::~rglString((rglString *)v13);
  rglString::~rglString((rglString *)v9);
  return _stack_chk_guard;
}
