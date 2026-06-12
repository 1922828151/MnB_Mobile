/*
 * func-name: _ZNK20rglTable_string_cell15is_smaller_thanEP13rglTable_cell
 * func-address: 0x13c89c
 * export-type: decompile
 * callers: none
 * callees: 0x518ec, 0x20dff4
 */

unsigned int __fastcall rglTable_string_cell::is_smaller_than(int a1, int a2)
{
  int v2; // r2
  rglString *v3; // r4
  const char *v4; // r5
  const char *v5; // r0

  v2 = 0;
  if ( *(_DWORD *)(a1 + 728) )
  {
    v2 = 1;
    if ( *(_DWORD *)(a2 + 728) )
    {
      v3 = (rglString *)(a2 + 716);
      v4 = (const char *)rglString::char_p((rglString *)(a1 + 716));
      v5 = (const char *)rglString::char_p(v3);
      return (unsigned int)strcasecmp(v4, v5) >> 31;
    }
  }
  return v2;
}
