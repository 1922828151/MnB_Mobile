/*
 * func-name: sub_386E20
 * func-address: 0x386e20
 * export-type: decompile
 * callers: 0x386e78, 0x386e84
 * callees: 0x518bc
 */

unsigned int __fastcall sub_386E20(int *a1, void *s, unsigned int a3, size_t n)
{
  unsigned int v4; // r4
  int v5; // r5
  unsigned int v8; // r6

  v4 = a3;
  v5 = *a1;
  v8 = *(_DWORD *)(*a1 - 12);
  if ( a3 >= v8 )
    return -1;
  while ( memchr(s, *(unsigned __int8 *)(v5 + v4), n) )
  {
    if ( ++v4 >= v8 )
      return -1;
  }
  return v4;
}
