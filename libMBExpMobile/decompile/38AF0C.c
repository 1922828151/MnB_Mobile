/*
 * func-name: sub_38AF0C
 * func-address: 0x38af0c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_38AF0C(int result)
{
  int v1; // r4
  int v2; // r12

  if ( !*(_BYTE *)(result + 80) )
  {
    v1 = *(_DWORD *)(result + 8);
    v2 = *(_DWORD *)(result + 12);
    *(_DWORD *)(result + 4) = result + 71;
    *(_DWORD *)(result + 72) = v1;
    *(_DWORD *)(result + 76) = v2;
    *(_DWORD *)(result + 8) = result + 71;
    *(_DWORD *)(result + 12) = result + 72;
    *(_BYTE *)(result + 80) = 1;
  }
  return result;
}
