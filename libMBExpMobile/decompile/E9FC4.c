/*
 * func-name: _ZNK4Item15get_mesh_name__Ev
 * func-address: 0xe9fc4
 * export-type: decompile
 * callers: 0xe6180, 0xea630, 0x2db46c, 0x303cc8
 * callees: 0x20ddf0, 0x20de90
 */

rglString *__fastcall Item::get_mesh_name__(Item *this, int a2)
{
  int v2; // r8
  int v3; // r2
  int v4; // lr
  unsigned int v5; // r3
  int v6; // r4
  _DWORD *v7; // r6
  int v8; // r10
  int v9; // r1
  int i; // r2
  unsigned int v11; // r7
  int v12; // r7

  v2 = *(_DWORD *)a2;
  if ( *(int *)a2 < 0 || v2 >= num_item_kinds )
    return rglString::rglString(this, "Error: Invalid item");
  v3 = 0;
  if ( v2 >= 0 )
    v3 = *(unsigned __int8 *)(a2 + 7);
  v4 = item_kinds + 3120 * v2;
  v5 = 1u >> (32 - v3);
  if ( v3 - 32 >= 0 )
    v5 = 1 << (v3 - 32);
  v6 = *(_DWORD *)(v4 + 516);
  if ( v6 < 1 )
    return rglString::rglString(this, (const rglString *)(v4 + 288));
  v7 = (_DWORD *)(v4 + 728);
  v8 = 1 << v3;
  v9 = -1;
  for ( i = 0; i != v6; ++i )
  {
    v11 = v7[1];
    if ( !(v11 >> 28) )
    {
      v12 = v11 & v5;
      if ( v9 == -1 )
        v9 = i;
      if ( *v7 & v8 | v12 )
        v9 = i;
    }
    v7 += 38;
  }
  if ( v9 < 0 )
    return rglString::rglString(this, (const rglString *)(v4 + 288));
  else
    return rglString::rglString(this, (const rglString *)(item_kinds + 3120 * v2 + 152 * v9 + 584));
}
