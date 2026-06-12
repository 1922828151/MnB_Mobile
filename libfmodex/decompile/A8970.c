/*
 * func-name: sub_A8970
 * func-address: 0xa8970
 * export-type: decompile
 * callers: 0x2a6fc, 0x2a8d8, 0x33188
 * callees: 0xa87e0
 */

int __fastcall sub_A8970(int a1, int a2)
{
  int result; // r0
  int v4; // r2
  int v5; // r2

  result = a2;
  v4 = *(_DWORD *)(a1 + 4);
  if ( !v4 || (v5 = v4 - 1, (*(_DWORD *)(a1 + 4) = v5) == 0) )
  {
    if ( *(_DWORD *)a1 )
    {
      result = sub_A87E0(_data_start[1], *(int **)a1);
      *(_DWORD *)a1 = 0;
    }
  }
  return result;
}
