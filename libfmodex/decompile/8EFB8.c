/*
 * func-name: sub_8EFB8
 * func-address: 0x8efb8
 * export-type: decompile
 * callers: none
 * callees: 0x96720
 */

int __fastcall sub_8EFB8(int a1, int a2)
{
  int result; // r0

  result = sub_96720(a1, a2, 0);
  if ( !result )
  {
    *(_DWORD *)(a1 + 348) = 0;
    *(_QWORD *)(a1 + 320) = 0;
    *(_QWORD *)(a1 + 296) = 0;
    *(_DWORD *)(a1 + 364) = 2;
  }
  return result;
}
