/*
 * func-name: _ZN36rglInput_binary_file_stream_no_cache8try_openEPKc
 * func-address: 0x261684
 * export-type: decompile
 * callers: none
 * callees: 0x20e1a0, 0x34e5e0
 */

int __fastcall rglInput_binary_file_stream_no_cache::try_open(rglInput_binary_file_stream_no_cache *this, char *a2)
{
  int result; // r0
  char v5; // r1

  rglString::operator=((_DWORD *)this + 1, a2);
  result = Curl_ssl_config_matches(a2, "rb");
  v5 = 0;
  *((_DWORD *)this + 77) = result;
  if ( result )
    result = 1;
  else
    v5 = 1;
  *((_BYTE *)this + 312) = v5;
  return result;
}
