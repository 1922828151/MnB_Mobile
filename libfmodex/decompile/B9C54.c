/*
 * func-name: sub_B9C54
 * func-address: 0xb9c54
 * export-type: decompile
 * callers: 0xb9cc4, 0xc27ac
 * callees: none
 */

int __fastcall sub_B9C54(int a1)
{
  int result; // r0

  if ( !a1 || !*(_DWORD *)a1 )
    return -1;
  result = 0;
  *(_QWORD *)(a1 + 352) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 344) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 340) = -1;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 324) = 0;
  *(_DWORD *)(a1 + 328) = 0;
  *(_DWORD *)(a1 + 332) = 0;
  return result;
}
