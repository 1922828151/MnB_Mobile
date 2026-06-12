/*
 * func-name: sub_4D798
 * func-address: 0x4d798
 * export-type: decompile
 * callers: 0x4d7e4
 * callees: 0xb8dac
 */

int __fastcall sub_4D798(int a1)
{
  int result; // r0
  char v3; // r3
  bool v4; // zf

  if ( !*(_DWORD *)(a1 + 280) )
    return 37;
  if ( (*(_DWORD *)(*(_DWORD *)(a1 + 272) + 396) & 1) == 0 )
    return 0;
  result = sub_B8DAC();
  v4 = result == 0;
  if ( result )
    v3 = 1;
  else
    result = 33;
  if ( !v4 )
  {
    result = 0;
    *(_BYTE *)(a1 + 284) = v3;
  }
  return result;
}
