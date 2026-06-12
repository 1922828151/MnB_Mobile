/*
 * func-name: sub_29414
 * func-address: 0x29414
 * export-type: decompile
 * callers: 0x29750, 0xa0004
 * callees: 0xadb74, 0xadb98
 */

int __fastcall sub_29414(_DWORD *a1, int a2, _DWORD *a3, _DWORD *a4, _BYTE *a5)
{
  int v10; // r10
  int v11; // r3

  if ( a2 < 0 || a2 >= a1[9] )
    return 37;
  v10 = *(_DWORD *)(a1[5] + 340);
  sub_ADB98(v10);
  v11 = a1[12] + *(_DWORD *)(a1[10] + 4 * a2);
  if ( a3 )
    *a3 = *(_DWORD *)(v11 + 136);
  if ( a4 )
    *a4 = *(_DWORD *)(v11 + 140);
  if ( a5 )
    *a5 = *(_WORD *)(v11 + 146) & 1;
  sub_ADB74(v10);
  return 0;
}
