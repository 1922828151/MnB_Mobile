/*
 * func-name: _ZN8rglSoundC2Ev
 * func-address: 0x20b118
 * export-type: decompile
 * callers: 0x20d7d8
 * callees: 0x20ddcc
 */

void __fastcall rglSound::rglSound(rglSound *this)
{
  rglString::rglString((rglSound *)((char *)this + 12));
  *((_DWORD *)this + 40) = 0;
  *(_DWORD *)this = -1;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
}
