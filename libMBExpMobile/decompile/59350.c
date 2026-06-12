/*
 * func-name: _ZNK5Agent9get_classEv
 * func-address: 0x59350
 * export-type: decompile
 * callers: 0xec2bc, 0xed040, 0xed230, 0xed3f0, 0xed5b4, 0x10eae0, 0x1555e0
 * callees: none
 */

int __fastcall Agent::get_class(Agent *this)
{
  int result; // r0
  int v3; // r1

  result = *((_DWORD *)this + 274);
  if ( result < 0 )
  {
    v3 = *((_DWORD *)this + 162);
    result = 0;
    if ( v3 >= 0 )
      return *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v3 + 716);
  }
  return result;
}
