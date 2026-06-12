/*
 * func-name: sub_38AF50
 * func-address: 0x38af50
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_38AF50(int result)
{
  int v1; // r1
  int v2; // r3
  int v3; // r4
  int v4; // r12
  int v5; // r3

  if ( *(_BYTE *)(result + 80) )
  {
    v1 = *(_DWORD *)(result + 60);
    v2 = *(_DWORD *)(result + 4);
    v3 = *(_DWORD *)(result + 8);
    v4 = *(_DWORD *)(result + 72);
    *(_DWORD *)(result + 12) = *(_DWORD *)(result + 76);
    if ( v3 == v2 )
      v5 = v4;
    else
      v5 = v4 + 1;
    *(_DWORD *)(result + 4) = v1;
    *(_DWORD *)(result + 72) = v5;
    *(_DWORD *)(result + 8) = v5;
    *(_BYTE *)(result + 80) = 0;
  }
  return result;
}
