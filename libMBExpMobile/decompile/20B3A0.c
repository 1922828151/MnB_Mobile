/*
 * func-name: _ZNK8rglSound11get_cultureEv
 * func-address: 0x20b3a0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglSound::get_culture(rglSound *this)
{
  return (unsigned __int8)(*((_DWORD *)this + 1) >> 12);
}
