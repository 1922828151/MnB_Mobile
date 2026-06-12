/*
 * func-name: sub_386F00
 * func-address: 0x386f00
 * export-type: decompile
 * callers: 0x386f64, 0x386f70
 * callees: 0x518bc
 */

unsigned int __fastcall sub_386F00(int *a1, void *s, unsigned int a3, size_t n)
{
  int v5; // r5
  int v7; // r3
  unsigned int v9; // r4

  v5 = *a1;
  v7 = *(_DWORD *)(*a1 - 12);
  if ( !v7 )
    return -1;
  v9 = v7 - 1;
  if ( a3 < v7 - 1 )
    v9 = a3;
  while ( memchr(s, *(unsigned __int8 *)(v5 + v9), n) )
  {
    if ( v9-- == 0 )
      return -1;
  }
  return v9;
}
