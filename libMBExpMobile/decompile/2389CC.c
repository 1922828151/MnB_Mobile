/*
 * func-name: _ZNK13TiXmlDocument8SaveFileEPKc
 * func-address: 0x2389cc
 * export-type: decompile
 * callers: none
 * callees: 0x5101c, 0x519e8, 0x34e5e0
 */

int __fastcall TiXmlDocument::SaveFile(TiXmlDocument *this, const char *a2)
{
  FILE *v3; // r5
  int result; // r0

  v3 = (FILE *)Curl_ssl_config_matches(a2, "w");
  result = 0;
  if ( v3 )
  {
    if ( *((_BYTE *)this + 68) )
    {
      fputc(239, v3);
      fputc(187, v3);
      fputc(191, v3);
    }
    (*(void (__fastcall **)(TiXmlDocument *, FILE *, _DWORD))(*(_DWORD *)this + 8))(this, v3, 0);
    fclose(v3);
    return 1;
  }
  return result;
}
