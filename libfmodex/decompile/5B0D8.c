/*
 * func-name: sub_5B0D8
 * func-address: 0x5b0d8
 * export-type: decompile
 * callers: 0x5b13c, 0x5cb18
 * callees: 0x11c9c
 */

int __fastcall sub_5B0D8(int a1, void *dest, size_t a3)
{
  unsigned int v3; // r3
  unsigned int v5; // r0
  int result; // r0
  size_t v7; // r5

  v3 = *(_DWORD *)(a1 + 8);
  v5 = *(_DWORD *)(a1 + 12);
  if ( v3 < v5 )
  {
    v7 = a3;
    if ( v5 < a3 + v3 )
      v7 = v5 - v3;
    if ( dest )
    {
      memcpy(dest, (const void *)(*(_DWORD *)(a1 + 4) + v3), v7);
      v3 = *(_DWORD *)(a1 + 8);
    }
    result = 0;
    *(_DWORD *)(a1 + 8) = v3 + v7;
  }
  else
  {
    result = 22;
    *(_BYTE *)(a1 + 28) = 1;
  }
  return result;
}
