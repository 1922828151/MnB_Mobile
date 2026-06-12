/*
 * func-name: sub_C6028
 * func-address: 0xc6028
 * export-type: decompile
 * callers: 0x517dc, 0x51d2c
 * callees: none
 */

int __fastcall sub_C6028(int a1)
{
  int result; // r0
  int v3; // r2
  int v4; // r1

  if ( !a1 )
    return -1;
  if ( !*(_DWORD *)a1 )
    return -1;
  v3 = *(_DWORD *)(*(_DWORD *)a1 + 28);
  if ( !v3 )
    return -1;
  result = 0;
  *(_DWORD *)(a1 + 24) = 0;
  v4 = *(_DWORD *)(v3 + 4);
  *(_QWORD *)(a1 + 48) = -1;
  *(_QWORD *)(a1 + 32) = -1;
  *(_DWORD *)(a1 + 12) = -1;
  *(_DWORD *)(a1 + 20) = v4 >> 1;
  *(_DWORD *)(a1 + 16) = -1;
  *(_QWORD *)(a1 + 40) = -1;
  return result;
}
