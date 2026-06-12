/*
 * func-name: sub_A89D0
 * func-address: 0xa89d0
 * export-type: decompile
 * callers: 0xa8a80, 0xa8a94
 * callees: 0xa87e0, 0xadbbc
 */

int __fastcall sub_A89D0(int a1)
{
  int result; // r0

  if ( *(_BYTE *)(a1 + 8) && *(_DWORD *)a1 )
    sub_A87E0(_data_start[1], *(int **)a1);
  result = *(_DWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 40) = j_j_malloc;
  *(_DWORD *)(a1 + 44) = j_j_realloc;
  *(_DWORD *)(a1 + 48) = j_j_free;
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  if ( result )
  {
    result = sub_ADBBC(result, 1);
    *(_DWORD *)(a1 + 56) = 0;
  }
  return result;
}
