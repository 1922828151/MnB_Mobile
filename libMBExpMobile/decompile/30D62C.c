/*
 * func-name: _ZN4Game13load_map_dataEv
 * func-address: 0x30d62c
 * export-type: decompile
 * callers: 0x309db8
 * callees: 0x512bc, 0x20ddcc, 0x20df1c, 0x22a978, 0x248c64, 0x312454, 0x352b90
 */

int __fastcall Game::load_map_data(Game *this)
{
  int v2; // r0
  _DWORD (**v4)(rglIO_Stream *__hidden); // [sp+8h] [bp-168h] BYREF
  _DWORD v5[37]; // [sp+Ch] [bp-164h] BYREF
  char v6; // [sp+A0h] [bp-D0h]
  int v7; // [sp+A4h] [bp-CCh]
  char v8; // [sp+A8h] [bp-C8h]
  _DWORD v9[37]; // [sp+ACh] [bp-C4h] BYREF
  char v10; // [sp+140h] [bp-30h]

  if ( !byte_7B8D20 )
  {
    v2 = operator new(0x58u);
    *(_QWORD *)v2 = 0;
    *(_QWORD *)(v2 + 8) = 0;
    *(_QWORD *)(v2 + 32) = 0;
    *(_QWORD *)(v2 + 40) = 0;
    *(_QWORD *)(v2 + 16) = 0;
    *(_QWORD *)(v2 + 24) = 0;
    *(_DWORD *)(v2 + 52) = 0;
    *(_DWORD *)(v2 + 56) = 0;
    *(_DWORD *)(v2 + 60) = 0;
    *(_DWORD *)(v2 + 84) = 0;
    *(_DWORD *)(v2 + 68) = 0;
    *(_DWORD *)(v2 + 72) = 0;
    *(_DWORD *)(v2 + 76) = 0;
    off_7B8F48 = (_UNKNOWN *)v2;
    rglString::rglString((rglString *)v5);
    rglString::rglString((rglString *)v9);
    v6 = 0;
    v7 = 0;
    v10 = 1;
    v9[36] = 0;
    v5[36] = 0;
    v8 = 0;
    v4 = off_3D1B98;
    Game::mod_direct(this, "map.txt");
    rglIO_Input_text_file_stream::open(
      (rglIO_Input_text_file_stream *)&v4,
      &Game::mod_direct(char const*)::directed_file_name);
    if ( !v10 )
    {
      operator>>(&v4, off_7B8F48);
      v10 = 1;
    }
    v4 = off_3D1998;
    rglString::~rglString((rglString *)v9);
    rglString::~rglString((rglString *)v5);
  }
  return _stack_chk_guard;
}
