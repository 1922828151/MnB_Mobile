/*
 * func-name: sub_386D78
 * func-address: 0x386d78
 * export-type: decompile
 * callers: 0x386de0, 0x386dec
 * callees: 0x518bc
 */

unsigned int __fastcall sub_386D78(int *a1, void *s, unsigned int a3, size_t n)
{
  int v5; // r5
  int v7; // r3
  bool v8; // zf
  unsigned int v10; // r4

  v5 = *a1;
  v7 = *(_DWORD *)(*a1 - 12);
  v8 = n == 0;
  if ( n )
    v8 = v7 == 0;
  if ( v8 )
    return -1;
  v10 = v7 - 1;
  if ( a3 < v7 - 1 )
    v10 = a3;
  while ( !memchr(s, *(unsigned __int8 *)(v5 + v10), n) )
  {
    v8 = v10-- == 0;
    if ( v8 )
      return -1;
  }
  return v10;
}
