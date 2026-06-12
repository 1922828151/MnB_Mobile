/*
 * func-name: sub_3841D8
 * func-address: 0x3841d8
 * export-type: decompile
 * callers: 0x384244, 0x384250
 * callees: 0x515f8
 */

size_t __fastcall sub_3841D8(_DWORD *a1, wchar_t *s2, size_t a3, size_t n)
{
  size_t v6; // r3
  size_t v8; // r4
  int v9; // r5
  const wchar_t *v11; // r0

  v6 = *(_DWORD *)(*a1 - 12);
  if ( n > v6 )
    return -1;
  v8 = v6 - n;
  if ( v6 - n >= a3 )
    v8 = a3;
  v9 = *a1 + 4 * v8;
  while ( 1 )
  {
    v11 = (const wchar_t *)v9;
    v9 -= 4;
    if ( !wmemcmp(v11, s2, n) )
      break;
    if ( v8-- == 0 )
      return -1;
  }
  return v8;
}
