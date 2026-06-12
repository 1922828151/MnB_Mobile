/*
 * func-name: _ZN19rglResource_manager29get_first_mesh_index_in_orderERKc
 * func-address: 0x1f7478
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglResource_manager::get_first_mesh_index_in_order(rglResource_manager *this, const char *a2)
{
  return *((_DWORD *)this + *(unsigned __int8 *)a2 + 15);
}
