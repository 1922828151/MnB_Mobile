/*
 * func-name: _ZNK8rglSound10get_volumeEv
 * func-address: 0x20b36c
 * export-type: decompile
 * callers: 0x20bea0
 * callees: none
 */

int __fastcall rglSound::get_volume(rglSound *this)
{
  int v1; // r0
  float v2; // s0

  v1 = (*((_DWORD *)this + 1) >> 8) & 0xF;
  v2 = (float)v1 * 0.066667;
  if ( !v1 )
    v2 = 0.66667;
  return LODWORD(v2);
}
