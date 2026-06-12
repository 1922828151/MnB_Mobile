/*
 * func-name: Curl_verboseconnect
 * func-address: 0x344224
 * export-type: decompile
 * callers: 0x33a9bc, 0x344600, 0x34472c
 * callees: 0x343dd8
 */

int __fastcall Curl_verboseconnect(int result)
{
  const char *v1; // r2

  if ( *(_BYTE *)(*(_DWORD *)result + 640) )
  {
    if ( *(_BYTE *)(result + 406) )
      v1 = *(const char **)(result + 148);
    else
      v1 = *(const char **)(result + 132);
    return Curl_infof(
             *(_DWORD *)result,
             "Connected to %s (%s) port %ld (#%ld)\n",
             v1,
             (const char *)(result + 64),
             *(_DWORD *)(result + 152),
             *(_DWORD *)(result + 52));
  }
  return result;
}
