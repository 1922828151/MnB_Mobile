/*
 * func-name: sub_ACBAC
 * func-address: 0xacbac
 * export-type: decompile
 * callers: 0xacc7c
 * callees: 0x11c18
 */

int __fastcall sub_ACBAC(int a1, _BYTE *ptr, _BYTE *a3, size_t n, size_t na)
{
  bool v5; // zf
  bool v8; // zf
  size_t v10; // r3
  size_t v11; // r2

  v5 = n == 0;
  if ( n )
    v5 = ptr == 0;
  if ( !v5 )
  {
    if ( *(_DWORD *)(a1 + 928) == 1 )
    {
      v11 = 0;
      do
        ptr[v11++] ^= 0x80u;
      while ( n > v11 );
    }
    *(_DWORD *)(a1 + 924) += fwrite(ptr, 1u, n, *(FILE **)(a1 + 932));
  }
  v8 = na == 0;
  if ( na )
    v8 = a3 == 0;
  if ( !v8 )
  {
    if ( *(_DWORD *)(a1 + 928) == 1 )
    {
      v10 = 0;
      do
        a3[v10++] ^= 0x80u;
      while ( na > v10 );
    }
    *(_DWORD *)(a1 + 924) += fwrite(a3, 1u, na, *(FILE **)(a1 + 932));
  }
  return 0;
}
