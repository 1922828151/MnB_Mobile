/*
 * func-name: _ZN13TiXmlDocument8LoadFileEPKc13TiXmlEncoding
 * func-address: 0x238860
 * export-type: decompile
 * callers: none
 * callees: 0x519e8, 0x51c7c, 0x234f44, 0x238a60, 0x23c3c0, 0x34e5e0
 */

int __fastcall TiXmlDocument::LoadFile(int a1, char *s)
{
  size_t v4; // r0
  FILE *v5; // r6
  int File; // r5

  v4 = strlen(s);
  TiXmlString::assign((int **)(a1 + 32), s, v4);
  v5 = (FILE *)Curl_ssl_config_matches(*(_DWORD *)(a1 + 32) + 8, "rb");
  if ( v5 )
  {
    File = TiXmlDocument::LoadFile(a1, v5);
    fclose(v5);
  }
  else
  {
    File = 0;
    TiXmlDocument::SetError(a1, 2, 0, 0, 0);
  }
  return File;
}
