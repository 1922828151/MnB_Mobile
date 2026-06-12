/*
 * func-name: sub_94670
 * func-address: 0x94670
 * export-type: decompile
 * callers: 0x1cc44, 0x1d7f0, 0x1dd94
 * callees: 0xadb74, 0xadb98
 */

int __fastcall sub_94670(_DWORD *a1, int a2, int a3)
{
  int v4; // r3
  int result; // r0
  int v6; // r3
  int v7; // r3

  if ( a2 )
  {
    if ( a3 )
    {
      sub_ADB98(*(_DWORD *)(a1[5] + 1932));
      v7 = a1[5];
      a1[88] = 0;
      sub_ADB74(*(_DWORD *)(v7 + 1932));
    }
    v4 = a1[89];
    result = 0;
    if ( v4 )
      a1[88] = *(_DWORD *)(v4 + 272) + 1;
  }
  else
  {
    v6 = a1[69];
    a1[88] = -1;
    a1[69] = v6 & 0xFFFFFFF7;
    return 0;
  }
  return result;
}
