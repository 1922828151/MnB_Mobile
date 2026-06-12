/*
 * func-name: _ZN19rglResource_manager24update_resources_on_fileERK9rglStringRKi
 * func-address: 0x1f42cc
 * export-type: decompile
 * callers: none
 * callees: 0x1f42e4
 */

int __fastcall rglResource_manager::update_resources_on_file(rglResource_manager *this, const rglString *a2, int *a3)
{
  rglResource_manager::process_stream(this, a2, *a3, 1);
  return 0;
}
