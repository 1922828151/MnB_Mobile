/*
 * func-name: _ZNK5Agent17get_default_classEv
 * func-address: 0xa6d20
 * export-type: decompile
 * callers: 0x1555e0
 * callees: none
 */

int __fastcall Agent::get_default_class(Agent *this)
{
  int result; // r0
  int v3; // r2

  result = 0;
  v3 = *((_DWORD *)this + 162);
  if ( v3 >= 0 )
  {
    result = 2;
    if ( *((int *)this + 68) < 0 )
      return (*(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v3 + 584) >> 26) & 1;
  }
  return result;
}
