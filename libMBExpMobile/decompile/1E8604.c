/*
 * func-name: _Z19get_final_node_namebib
 * func-address: 0x1e8604
 * export-type: decompile
 * callers: none
 * callees: 0x20ddf0, 0x20ea94
 */

int __fastcall get_final_node_name(rglString *this, int a2, int a3, int a4)
{
  char v8; // r1
  char v9; // r5

  rglString::rglString(this, "postFX_final_");
  v8 = 48;
  if ( a2 )
    v8 = 49;
  v9 = 48;
  rglString::append(this, v8);
  rglString::append(this, 95);
  rglString::append(this, a3 + 48);
  rglString::append(this, 95);
  if ( a3 )
  {
    v9 = 48;
    if ( a4 )
      v9 = 49;
  }
  return rglString::append(this, v9);
}
