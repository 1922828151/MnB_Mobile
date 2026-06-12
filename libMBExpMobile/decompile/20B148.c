/*
 * func-name: _ZNK8rglSound12get_priorityEv
 * func-address: 0x20b148
 * export-type: decompile
 * callers: 0x20cd50, 0x20d7d8
 * callees: none
 */

int __fastcall rglSound::get_priority(rglSound *this)
{
  int v1; // r0
  float v2; // s0

  v1 = (unsigned __int8)*((_DWORD *)this + 1) >> 4;
  v2 = (float)v1 * 0.0625;
  if ( !v1 )
    v2 = 0.3125;
  return LODWORD(v2);
}
