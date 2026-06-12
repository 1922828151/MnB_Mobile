/*
 * func-name: _ZN36rglInput_binary_file_stream_no_cachersERx
 * func-address: 0x2615cc
 * export-type: decompile
 * callers: none
 * callees: 0x50ea8
 */

int __fastcall rglInput_binary_file_stream_no_cache::operator>>(int a1, void *ptr)
{
  fread(ptr, 8u, 1u, *(FILE **)(a1 + 308));
  return a1;
}
