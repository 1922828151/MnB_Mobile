/*
 * func-name: sub_239B4
 * func-address: 0x239b4
 * export-type: decompile
 * callers: 0x23a1c
 * callees: 0x23580, 0x96478
 */

int __fastcall sub_239B4(int a1, int a2)
{
  int result; // r0
  int v5; // [sp+Ch] [bp-14h] BYREF

  if ( !a2 )
    return 37;
  if ( !*(_DWORD *)(a1 + 72) )
    return 36;
  result = sub_23580(a1, (int)&v5);
  if ( !result )
  {
    result = sub_96478(v5);
    if ( !result )
      *(_DWORD *)(a1 + 228) = a2;
  }
  return result;
}
