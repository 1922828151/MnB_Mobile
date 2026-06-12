/*
 * func-name: Curl_FormBoundary
 * func-address: 0x3509e8
 * export-type: decompile
 * callers: 0x350d64
 * callees: 0x51244, 0x51c7c, 0x33cf64
 */

char *Curl_FormBoundary()
{
  char *v0; // r0
  char *v1; // r8
  size_t v2; // r0
  char *v3; // r4

  v0 = (char *)Curl_cmalloc(0x29u);
  v1 = v0;
  if ( v0 )
  {
    strcpy(v0, "----------------------------");
    v2 = strlen(v0);
    if ( v2 <= 0x27 )
    {
      v3 = &v1[v2];
      do
        *v3++ = a0123456789abcd_2[Curl_rand() & 0xF];
      while ( v3 != v1 + 40 );
    }
    v1[40] = 0;
  }
  return v1;
}
