/*
 * func-name: sub_8C728
 * func-address: 0x8c728
 * export-type: decompile
 * callers: none
 * callees: 0x96384
 */

int __fastcall sub_8C728(int a1, int a2)
{
  int result; // r0

  result = sub_96384();
  if ( !result )
  {
    *(_DWORD *)(a1 + 352) = -1;
    *(_DWORD *)(a1 + 364) = 2;
    *(_DWORD *)(a1 + 300) = a2;
    *(_DWORD *)(a1 + 296) = 0;
    *(_QWORD *)(a1 + 320) = 0;
    *(_DWORD *)(a1 + 348) = 0;
  }
  return result;
}
