/*
 * func-name: sub_38DC94
 * func-address: 0x38dc94
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_38DC94(int result)
{
  int v1; // r4
  int v2; // r12

  if ( !*(_BYTE *)(result + 84) )
  {
    v1 = *(_DWORD *)(result + 8);
    v2 = *(_DWORD *)(result + 12);
    *(_DWORD *)(result + 4) = result + 72;
    *(_DWORD *)(result + 76) = v1;
    *(_DWORD *)(result + 80) = v2;
    *(_DWORD *)(result + 8) = result + 72;
    *(_DWORD *)(result + 12) = result + 76;
    *(_BYTE *)(result + 84) = 1;
  }
  return result;
}
