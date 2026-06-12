/*
 * func-name: _ZNK7Mission15get_base_actionEi
 * func-address: 0xec1e4
 * export-type: decompile
 * callers: 0x892ec
 * callees: none
 */

int __fastcall Mission::get_base_action(Mission *this, int a2)
{
  if ( (unsigned int)(a2 - 310) <= 0x49 )
    return dword_3A5250[a2 - 310];
  else
    return -1;
}
