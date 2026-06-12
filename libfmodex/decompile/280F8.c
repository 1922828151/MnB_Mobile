/*
 * func-name: sub_280F8
 * func-address: 0x280f8
 * export-type: decompile
 * callers: 0x28438, 0x28f48, 0x28fe8, 0x29080, 0x2914c, 0x29200, 0x29300, 0x2949c
 * callees: none
 */

int __fastcall sub_280F8(int result)
{
  int v1; // r3

  v1 = *(_DWORD *)(result + 20);
  *(_BYTE *)(v1 + 12) = 1;
  if ( !*(_BYTE *)(result + 264) )
  {
    *(_BYTE *)(result + 264) = 1;
    *(_DWORD *)(result + 260) = *(_DWORD *)(v1 + 352);
    *(_DWORD *)(v1 + 352) = result;
  }
  return result;
}
