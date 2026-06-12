/*
 * func-name: sub_3530D0
 * func-address: 0x3530d0
 * export-type: decompile
 * callers: none
 * callees: 0x3890fc
 */

int __fastcall sub_3530D0(int a1, int a2, int a3)
{
  int v4; // r3
  int v5; // r4
  int result; // r0

  v4 = *(_DWORD *)(a1 + 124);
  if ( !v4 )
    sub_3890FC();
  v5 = v4 + a2;
  result = *(unsigned __int8 *)(v4 + a2 + 285);
  if ( !*(_BYTE *)(v4 + a2 + 285) )
  {
    result = (*(int (__fastcall **)(int))(*(_DWORD *)v4 + 32))(v4);
    if ( a3 == result )
      return a3;
    else
      *(_BYTE *)(v5 + 285) = result;
  }
  return result;
}
