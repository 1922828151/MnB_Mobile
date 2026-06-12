/*
 * func-name: sub_386CE0
 * func-address: 0x386ce0
 * export-type: decompile
 * callers: 0x386d38, 0x386d44
 * callees: 0x518bc
 */

unsigned int __fastcall sub_386CE0(int *a1, void *s, unsigned int a3, size_t a4)
{
  unsigned int v6; // r4
  int v7; // r6
  unsigned int v8; // r5

  v6 = a3;
  if ( !a4 )
    return -1;
  v7 = *a1;
  v8 = *(_DWORD *)(*a1 - 12);
  if ( v8 <= a3 )
    return -1;
  while ( !memchr(s, *(unsigned __int8 *)(v7 + v6), a4) )
  {
    if ( v8 <= ++v6 )
      return -1;
  }
  return v6;
}
