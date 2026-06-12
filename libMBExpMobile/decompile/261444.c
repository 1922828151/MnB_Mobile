/*
 * func-name: _ZN36rglInput_binary_file_stream_no_cache4openEPKc
 * func-address: 0x261444
 * export-type: decompile
 * callers: none
 * callees: 0x2131cc
 */

int __fastcall rglInput_binary_file_stream_no_cache::open(rglInput_binary_file_stream_no_cache *this, const char *a2)
{
  int v3; // r1
  int result; // r0

  v3 = (*(int (__fastcall **)(rglInput_binary_file_stream_no_cache *, const char *))(*(_DWORD *)this + 120))(this, a2);
  result = 0;
  if ( !v3 )
    rgl_error("Unable to open file: %s\n", a2);
  return result;
}
