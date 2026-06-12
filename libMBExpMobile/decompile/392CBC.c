/*
 * func-name: sub_392CBC
 * func-address: 0x392cbc
 * export-type: decompile
 * callers: 0x39a4c8
 * callees: 0x50d94, 0x51058, 0x51244
 */

void __fastcall sub_392CBC(const void *a1, size_t a2, int a3)
{
  size_t v3; // r4
  unsigned int v4; // r3
  void *v8; // r0

  v3 = *(_DWORD *)(a3 + 8);
  v4 = *(_DWORD *)(a3 + 4) + 1 + a2;
  if ( v4 > v3 )
  {
    if ( *(_DWORD *)(a3 + 12) )
      return;
    if ( v3 || (v3 = 2, v4 > 2) )
    {
      do
        v3 *= 2;
      while ( v4 > v3 );
    }
    v8 = realloc(*(void **)a3, v3);
    if ( !v8 )
    {
      free(*(void **)a3);
      *(_DWORD *)a3 = 0;
      *(_DWORD *)(a3 + 4) = 0;
      *(_DWORD *)(a3 + 8) = 0;
      *(_DWORD *)(a3 + 12) = 1;
      return;
    }
    *(_DWORD *)a3 = v8;
    *(_DWORD *)(a3 + 8) = v3;
  }
  if ( !*(_DWORD *)(a3 + 12) )
  {
    memcpy((void *)(*(_DWORD *)a3 + *(_DWORD *)(a3 + 4)), a1, a2);
    *(_BYTE *)(*(_DWORD *)a3 + a2 + *(_DWORD *)(a3 + 4)) = 0;
    *(_DWORD *)(a3 + 4) += a2;
  }
}
