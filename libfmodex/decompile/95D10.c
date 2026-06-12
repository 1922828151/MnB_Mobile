/*
 * func-name: sub_95D10
 * func-address: 0x95d10
 * export-type: decompile
 * callers: 0x300dc, 0x3b60c, 0x96220, 0x962e4, 0x969b4, 0x96d0c, 0x971c8, 0x9fcf4
 * callees: 0x3b60c, 0xadb74, 0xadb98
 */

int __fastcall sub_95D10(int a1, _DWORD *a2, int a3)
{
  int result; // r0
  int v6; // r3
  int v7; // r0

  if ( !a2 )
    return 37;
  if ( a3 )
  {
    sub_3B60C(*(_DWORD *)(a1 + 20), 1, a1);
    sub_ADB98(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 4632));
    v7 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 4632);
    *a2 = *(_DWORD *)(a1 + 68);
    sub_ADB74(v7);
    return 0;
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 68);
    result = 0;
    *a2 = v6;
  }
  return result;
}
