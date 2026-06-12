/*
 * func-name: sub_6CF4C
 * func-address: 0x6cf4c
 * export-type: decompile
 * callers: 0x6d738
 * callees: none
 */

int __fastcall sub_6CF4C(unsigned __int8 *a1)
{
  int v1; // r3
  unsigned int v2; // r1
  int v3; // r2
  int result; // r0

  v1 = *(_DWORD *)a1;
  v2 = a1[705];
  v3 = *(_DWORD *)(*(_DWORD *)a1 + 532);
  if ( (v2 & 0xF) == 0 )
  {
    v3 += v2 >> 4;
    *(_DWORD *)(v1 + 532) = v3;
    v2 = a1[705];
  }
  if ( !(v2 >> 4) )
  {
    v3 -= v2 & 0xF;
    *(_DWORD *)(v1 + 532) = v3;
  }
  if ( v3 <= 64 )
  {
    if ( v3 < 0 )
      *(_DWORD *)(v1 + 532) = 0;
  }
  else
  {
    *(_DWORD *)(v1 + 532) = 64;
  }
  result = 0;
  *(_BYTE *)(v1 + 524) |= 2u;
  return result;
}
