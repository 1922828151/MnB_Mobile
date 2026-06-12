/*
 * func-name: sub_33AFBC
 * func-address: 0x33afbc
 * export-type: decompile
 * callers: 0x33b4bc, 0x33b54e, 0x33c308
 * callees: none
 */

int __fastcall sub_33AFBC(int result, int a2)
{
  if ( *(_DWORD *)(result + 16) != a2 )
  {
    *(_DWORD *)(result + 16) = a2;
    if ( a2 == 15 )
      --*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(result + 8) + 8) + 68);
  }
  return result;
}
