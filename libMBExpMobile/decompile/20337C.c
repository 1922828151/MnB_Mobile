/*
 * func-name: _ZN12rglScene_map18grid_insert_entityEP9rglEntity11rglInt_vec2
 * func-address: 0x20337c
 * export-type: decompile
 * callers: 0x201944
 * callees: 0x203448, 0x203518
 */

_DWORD *__fastcall rglScene_map::grid_insert_entity(_DWORD *a1, int a2, int a3, int a4)
{
  _DWORD *v8; // r4
  int v9; // r1
  int v10; // r2
  _DWORD *result; // r0

  v8 = (_DWORD *)a1[14];
  if ( !v8 )
  {
    rglPool<rglGrid_node_list_item>::allocate_new_chunk(a1 + 11);
    v8 = (_DWORD *)a1[14];
  }
  a1[14] = *v8;
  v8[2] = a2;
  v8[1] = 0;
  *v8 = *(_DWORD *)(*(_DWORD *)(a1[10] + 4 * a3) + 36 * a4 + 32);
  v9 = *(_DWORD *)(a1[10] + 4 * a3);
  v10 = *(_DWORD *)(v9 + 36 * a4 + 32);
  if ( v10 )
  {
    *(_DWORD *)(v10 + 4) = v8;
    v9 = *(_DWORD *)(a1[10] + 4 * a3);
  }
  *(_DWORD *)(v9 + 36 * a4 + 32) = v8;
  result = (_DWORD *)a1[18];
  if ( !result )
  {
    rglPool<rglLocation_table_list_item>::allocate_new_chunk(a1 + 15);
    result = (_DWORD *)a1[18];
  }
  a1[18] = *result;
  result[1] = v8;
  result[3] = a4;
  result[2] = a3;
  *result = *(_DWORD *)(a2 + 20);
  *(_DWORD *)(a2 + 20) = result;
  return result;
}
