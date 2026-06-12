/*
 * func-name: _ZN36rglInput_binary_file_stream_no_cache3eofEv
 * func-address: 0x261494
 * export-type: decompile
 * callers: none
 * callees: 0x50f2c
 */

bool __fastcall rglInput_binary_file_stream_no_cache::eof(rglInput_binary_file_stream_no_cache *this)
{
  FILE *v1; // r1
  _BOOL4 result; // r0

  v1 = (FILE *)*((_DWORD *)this + 77);
  result = 1;
  if ( v1 )
    return feof(v1) != 0;
  return result;
}
