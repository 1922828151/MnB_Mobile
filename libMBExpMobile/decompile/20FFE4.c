/*
 * func-name: _ZNK9rglString19search_char_reverseERKcii
 * func-address: 0x20ffe4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglString::search_char_reverse(rglString *this, const char *a2, int a3, int a4)
{
  int v4; // r12

  if ( a4 == -1 )
    a4 = *((_DWORD *)this + 3);
  do
  {
    v4 = -1;
    if ( a4 <= a3 )
      break;
    v4 = a4 - 1;
  }
  while ( *(unsigned __int8 *)(*((_DWORD *)this + 1) + a4-- - 1) != *(unsigned __int8 *)a2 );
  return v4;
}
