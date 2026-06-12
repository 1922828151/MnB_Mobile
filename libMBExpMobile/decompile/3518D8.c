/*
 * func-name: Curl_fileinfo_alloc
 * func-address: 0x3518d8
 * export-type: decompile
 * callers: none
 * callees: 0x513dc
 */

void *Curl_fileinfo_alloc()
{
  void *v0; // r0
  void *v1; // r4

  v0 = Curl_cmalloc(0x48u);
  v1 = v0;
  if ( v0 )
    memset(v0, 0, 0x48u);
  return v1;
}
