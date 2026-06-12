/*
 * func-name: _ZN9Game_keys13load_controlsEv
 * func-address: 0x2566cc
 * export-type: decompile
 * callers: 0x2561d4
 * callees: 0x512bc, 0x51be0, 0x76c44, 0xb3514, 0x1ff1b4, 0x1ff370, 0x1ff440, 0x20ddcc, 0x20df1c
 */

int __fastcall Game_keys::load_controls(Game_keys *this)
{
  int v2; // r5
  int v4; // [sp+8h] [bp-270h] BYREF
  int v5; // [sp+Ch] [bp-26Ch] BYREF
  _DWORD (**v6)(rglIO_Stream *__hidden); // [sp+10h] [bp-268h] BYREF
  _DWORD v7[37]; // [sp+14h] [bp-264h] BYREF
  char v8; // [sp+A8h] [bp-1D0h]
  int v9; // [sp+ACh] [bp-1CCh]
  char v10; // [sp+B0h] [bp-1C8h]
  _DWORD v11[37]; // [sp+B4h] [bp-1C4h] BYREF
  char v12; // [sp+148h] [bp-130h]
  char v13[260]; // [sp+14Ch] [bp-12Ch] BYREF

  rglString::rglString((rglString *)v7);
  rglString::rglString((rglString *)v11);
  v2 = 0;
  v8 = 0;
  v9 = 0;
  v12 = 1;
  v11[36] = 0;
  v7[36] = 0;
  v10 = 1;
  v6 = off_3D3318;
  rgl_snprintf(v13, 0x104u, "controls.dat");
  v5 = 260;
  Basic_game::_fill_local_application_filename((Basic_game *)&basic_game, v13, &v5);
  (*(void (__fastcall **)(rglIO_Input_binary_file_stream *, char *))((char *)&dword_78 + (_DWORD)v6))(
    (rglIO_Input_binary_file_stream *)&v6,
    v13);
  if ( (*(int (__fastcall **)(rglIO_Input_binary_file_stream *))((char *)&dword_80 + (_DWORD)v6))((rglIO_Input_binary_file_stream *)&v6) == 1 )
  {
    memset(this, 255, 0x1A0u);
    *(_DWORD *)this = 51;
    *((_DWORD *)this + 2) = 47;
    *((_DWORD *)this + 4) = 29;
    *((_DWORD *)this + 6) = 32;
    *((_DWORD *)this + 8) = 34;
    *((_DWORD *)this + 10) = 62;
    *((_DWORD *)this + 98) = 54;
    *((_DWORD *)this + 12) = 0;
    *((_DWORD *)this + 14) = 0;
    *((_DWORD *)this + 16) = 33;
    *((_DWORD *)this + 18) = 52;
    *((_DWORD *)this + 20) = 0;
    *((_DWORD *)this + 22) = 0;
    *((_DWORD *)this + 24) = 0;
    *((_DWORD *)this + 26) = 0;
    *((_DWORD *)this + 28) = 0;
    *((_DWORD *)this + 30) = 0;
    *((_DWORD *)this + 32) = 35;
    *((_DWORD *)this + 34) = 73;
    *((_DWORD *)this + 36) = 61;
    *((_DWORD *)this + 38) = 59;
    *((_DWORD *)this + 40) = 0;
    *((_DWORD *)this + 42) = 46;
    *((_DWORD *)this + 44) = 0;
    *((_DWORD *)this + 46) = 111;
    *((_DWORD *)this + 48) = 112;
    *((_DWORD *)this + 50) = 113;
    *((_DWORD *)this + 52) = 114;
    *((_DWORD *)this + 54) = 115;
    *((_DWORD *)this + 56) = 116;
    *((_DWORD *)this + 100) = 117;
    *((_DWORD *)this + 102) = 118;
    *((_DWORD *)this + 58) = 7;
    *((_DWORD *)this + 60) = 8;
    *((_DWORD *)this + 62) = 9;
    *((_DWORD *)this + 64) = 10;
    *((_DWORD *)this + 66) = 11;
    *((_DWORD *)this + 68) = 12;
    *((_DWORD *)this + 70) = 13;
    *((_DWORD *)this + 72) = 14;
    *((_DWORD *)this + 74) = 15;
    *((_DWORD *)this + 76) = 16;
    *((_DWORD *)this + 78) = 70;
    *((_DWORD *)this + 80) = 69;
    *((_DWORD *)this + 82) = 48;
    *((_DWORD *)this + 84) = 53;
    *((_DWORD *)this + 86) = 31;
    *((_DWORD *)this + 88) = 37;
    *((_DWORD *)this + 90) = 44;
    *((_DWORD *)this + 92) = 45;
    *((_DWORD *)this + 94) = 40;
    *((_DWORD *)this + 96) = 122;
    *((_DWORD *)this + 13) = 104;
    *((_DWORD *)this + 15) = 105;
    *((_DWORD *)this + 9) = 100;
    *((_DWORD *)this + 17) = 99;
    *((_DWORD *)this + 11) = 96;
    *((_DWORD *)this + 37) = 4;
    *((_DWORD *)this + 33) = 97;
    *((_DWORD *)this + 19) = 20;
    *((_DWORD *)this + 29) = 103;
    *((_DWORD *)this + 31) = 102;
    *((_DWORD *)this + 43) = 106;
    *((_DWORD *)this + 39) = 107;
    *((_DWORD *)this + 93) = 19;
  }
  else
  {
    (*(void (__fastcall **)(int, _BYTE *))((char *)&dword_40 + (_DWORD)v6))((int)&v6, &v4);
    if ( v4 == 52 )
    {
      do
      {
        ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), char *))v6[16])(&v6, (char *)this + v2);
        ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), char *))v6[16])(&v6, (char *)this + v2 + 4);
        v2 += 8;
      }
      while ( v2 != 416 );
    }
    else
    {
      memset(this, 255, 0x1A0u);
      *(_DWORD *)this = 51;
      *((_DWORD *)this + 2) = 47;
      *((_DWORD *)this + 4) = 29;
      *((_DWORD *)this + 6) = 32;
      *((_DWORD *)this + 8) = 34;
      *((_DWORD *)this + 10) = 62;
      *((_DWORD *)this + 98) = 54;
      *((_DWORD *)this + 12) = 0;
      *((_DWORD *)this + 14) = 0;
      *((_DWORD *)this + 16) = 33;
      *((_DWORD *)this + 18) = 52;
      *((_DWORD *)this + 20) = 0;
      *((_DWORD *)this + 22) = 0;
      *((_DWORD *)this + 24) = 0;
      *((_DWORD *)this + 26) = 0;
      *((_DWORD *)this + 28) = 0;
      *((_DWORD *)this + 30) = 0;
      *((_DWORD *)this + 32) = 35;
      *((_DWORD *)this + 34) = 73;
      *((_DWORD *)this + 36) = 61;
      *((_DWORD *)this + 38) = 59;
      *((_DWORD *)this + 40) = 0;
      *((_DWORD *)this + 42) = 46;
      *((_DWORD *)this + 44) = 0;
      *((_DWORD *)this + 46) = 111;
      *((_DWORD *)this + 48) = 112;
      *((_DWORD *)this + 50) = 113;
      *((_DWORD *)this + 52) = 114;
      *((_DWORD *)this + 54) = 115;
      *((_DWORD *)this + 56) = 116;
      *((_DWORD *)this + 100) = 117;
      *((_DWORD *)this + 102) = 118;
      *((_DWORD *)this + 58) = 7;
      *((_DWORD *)this + 60) = 8;
      *((_DWORD *)this + 62) = 9;
      *((_DWORD *)this + 64) = 10;
      *((_DWORD *)this + 66) = 11;
      *((_DWORD *)this + 68) = 12;
      *((_DWORD *)this + 70) = 13;
      *((_DWORD *)this + 72) = 14;
      *((_DWORD *)this + 74) = 15;
      *((_DWORD *)this + 76) = 16;
      *((_DWORD *)this + 78) = 70;
      *((_DWORD *)this + 80) = 69;
      *((_DWORD *)this + 82) = 48;
      *((_DWORD *)this + 84) = 53;
      *((_DWORD *)this + 86) = 31;
      *((_DWORD *)this + 88) = 37;
      *((_DWORD *)this + 90) = 44;
      *((_DWORD *)this + 92) = 45;
      *((_DWORD *)this + 94) = 40;
      *((_DWORD *)this + 96) = 122;
      *((_DWORD *)this + 13) = 104;
      *((_DWORD *)this + 15) = 105;
      *((_DWORD *)this + 9) = 100;
      *((_DWORD *)this + 17) = 99;
      *((_DWORD *)this + 11) = 96;
      *((_DWORD *)this + 37) = 4;
      *((_DWORD *)this + 33) = 97;
      *((_DWORD *)this + 19) = 20;
      *((_DWORD *)this + 29) = 103;
      *((_DWORD *)this + 31) = 102;
      *((_DWORD *)this + 43) = 106;
      *((_DWORD *)this + 39) = 107;
      *((_DWORD *)this + 93) = 19;
    }
    v6[33]((rglIO_Stream *)&v6);
  }
  v6 = off_3D1998;
  rglString::~rglString((rglString *)v11);
  rglString::~rglString((rglString *)v7);
  return _stack_chk_guard;
}
