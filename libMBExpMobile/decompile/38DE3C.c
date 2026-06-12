/*
 * func-name: sub_38DE3C
 * func-address: 0x38de3c
 * export-type: decompile
 * callers: 0x38e3bc, 0x39cdd4, 0x39ce78
 * callees: 0x352714
 */

int __fastcall sub_38DE3C(int result)
{
  int v1; // r4
  unsigned int v2; // r0
  unsigned int v3; // r0

  v1 = result;
  if ( !*(_BYTE *)(result + 68) && !*(_DWORD *)(result + 60) )
  {
    v2 = *(_DWORD *)(result + 64);
    if ( v2 > 0x1FC00000 )
      v3 = -1;
    else
      v3 = 4 * v2;
    result = operator new[](v3);
    *(_BYTE *)(v1 + 68) = 1;
    *(_DWORD *)(v1 + 60) = result;
  }
  return result;
}
