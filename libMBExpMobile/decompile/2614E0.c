/*
 * func-name: _ZN36rglInput_binary_file_stream_no_cache5closeEv
 * func-address: 0x2614e0
 * export-type: decompile
 * callers: none
 * callees: 0x519e8
 */

int __fastcall rglInput_binary_file_stream_no_cache::close(rglInput_binary_file_stream_no_cache *this)
{
  FILE *v2; // r0
  int result; // r0

  v2 = (FILE *)*((_DWORD *)this + 77);
  if ( v2 )
    fclose(v2);
  result = 1;
  *((_BYTE *)this + 312) = 1;
  return result;
}
