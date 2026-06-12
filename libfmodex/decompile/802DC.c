/*
 * func-name: sub_802DC
 * func-address: 0x802dc
 * export-type: decompile
 * callers: none
 * callees: 0x96754, 0xadb74, 0xadb98
 */

int __fastcall sub_802DC(int a1)
{
  int v2; // r5

  if ( *(_DWORD *)(a1 + 284) )
  {
    v2 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 1932);
    sub_ADB98(v2);
    if ( !sub_96754(a1, *(_DWORD *)(a1 + 284)) )
      *(_DWORD *)(a1 + 284) = 0;
    sub_ADB74(v2);
  }
  return 0;
}
