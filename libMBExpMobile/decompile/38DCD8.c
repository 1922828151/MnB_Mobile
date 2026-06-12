/*
 * func-name: sub_38DCD8
 * func-address: 0x38dcd8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_38DCD8(int result)
{
  int v1; // r3
  int v2; // r1
  int v3; // r12
  int v4; // r3

  if ( *(_BYTE *)(result + 84) )
  {
    v1 = *(_DWORD *)(result + 8) - *(_DWORD *)(result + 4);
    v2 = *(_DWORD *)(result + 60);
    v3 = *(_DWORD *)(result + 76);
    *(_DWORD *)(result + 12) = *(_DWORD *)(result + 80);
    v4 = v3 + 4 * (v1 != 0);
    *(_DWORD *)(result + 4) = v2;
    *(_DWORD *)(result + 76) = v4;
    *(_DWORD *)(result + 8) = v4;
    *(_BYTE *)(result + 84) = 0;
  }
  return result;
}
