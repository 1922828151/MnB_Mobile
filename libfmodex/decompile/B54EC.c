/*
 * func-name: sub_B54EC
 * func-address: 0xb54ec
 * export-type: decompile
 * callers: 0xb55c0, 0xb580c, 0xb5af8, 0xb720c
 * callees: none
 */

int __fastcall sub_B54EC(int result, int a2)
{
  int v2; // r3

  v2 = *(_DWORD *)(result + 4);
  if ( !*(_DWORD *)(v2 + 3624) )
    return (*(int (**)(void))(v2 + 28))();
  if ( a2 == 3 )
    ++*(_DWORD *)(v2 + 6144);
  return result;
}
