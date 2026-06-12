/*
 * func-name: sub_17FEC
 * func-address: 0x17fec
 * export-type: decompile
 * callers: none
 * callees: 0x182b0, 0x95f64, 0x965b4
 */

int __fastcall sub_17FEC(int a1)
{
  int result; // r0

  result = sub_182B0();
  if ( !result && *(_DWORD *)(a1 + 380) )
  {
    result = sub_95F64(*(_DWORD *)(a1 + 380), 0, 0);
    if ( !result )
      return sub_965B4(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 168) + 32), *(_DWORD *)(a1 + 380), 0, 0, 0);
  }
  return result;
}
