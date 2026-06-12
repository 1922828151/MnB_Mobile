/*
 * func-name: _ZN13Yes_no_windowD1Ev
 * func-address: 0x31b4c0
 * export-type: decompile
 * callers: none
 * callees: 0x20df1c, 0x26c6ec
 */

void __fastcall Yes_no_window::~Yes_no_window(Yes_no_window *this)
{
  rglString *v2; // r5

  *(_DWORD *)this = off_3D5378;
  v2 = (Yes_no_window *)((char *)this + 508);
  rglString::~rglString((Yes_no_window *)((char *)this + 1096));
  rglString::~rglString((Yes_no_window *)((char *)this + 952));
  rglString::~rglString((Yes_no_window *)((char *)this + 808));
  rglString::~rglString((Yes_no_window *)((char *)this + 652));
  rglString::~rglString(v2);
  Game_window::~Game_window(this);
}
