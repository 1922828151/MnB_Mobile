/*
 * func-name: _ZNK9Item_kind16is_auto_refilledEv
 * func-address: 0xce35c
 * export-type: decompile
 * callers: 0x2e0664
 * callees: none
 */

bool __fastcall Item_kind::is_auto_refilled(Item_kind *this)
{
  unsigned int v2; // r2
  _BOOL4 result; // r0

  v2 = (unsigned __int8)*((_DWORD *)this + 754);
  result = 0;
  if ( v2 <= 0xA && ((1 << v2) & 0x4E0) != 0 )
    return (*((_DWORD *)this + 755) & 4) == 0;
  return result;
}
