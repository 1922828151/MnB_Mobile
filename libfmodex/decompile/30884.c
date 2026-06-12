/*
 * func-name: sub_30884
 * func-address: 0x30884
 * export-type: decompile
 * callers: 0x31860, 0x3b5bc, 0x3c4a0, 0xa19dc
 * callees: 0x11c9c
 */

int __fastcall sub_30884(int a1, _DWORD *dest)
{
  if ( !dest )
    return 37;
  if ( *dest > 3u )
    return 71;
  memcpy(dest, (const void *)(a1 + 88 * *dest + 28), 0x50u);
  return 0;
}
