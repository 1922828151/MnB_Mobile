/*
 * func-name: _ZN13TiXmlDocument8LoadFileE13TiXmlEncoding
 * func-address: 0x238774
 * export-type: decompile
 * callers: 0x1e2a24, 0x251c9c, 0x2598d0
 * callees: 0x51574, 0x519e8, 0x51c7c, 0x234f44, 0x238a60, 0x23c3c0, 0x34e5e0, 0x352714, 0x352dec
 */

bool __fastcall TiXmlDocument::LoadFile(int a1)
{
  int v2; // r6
  int **v3; // r7
  char *v4; // r0
  char *v5; // r4
  size_t v6; // r0
  FILE *v7; // r7
  int File; // r6
  _BOOL4 v9; // r5

  v3 = (int **)(a1 + 32);
  v2 = *(_DWORD *)(a1 + 32);
  v4 = (char *)operator new[](*(_DWORD *)v2 + 1);
  v5 = v4;
  if ( v4 )
  {
    strcpy(v4, (const char *)(v2 + 8));
    v6 = strlen(v5);
    TiXmlString::assign(v3, v5, v6);
    v7 = (FILE *)Curl_ssl_config_matches(*v3 + 2, "rb");
    if ( v7 )
    {
      File = TiXmlDocument::LoadFile(a1, v7);
      fclose(v7);
      v9 = File != 0;
      goto LABEL_6;
    }
    TiXmlDocument::SetError(a1, 2, 0, 0, 0);
  }
  v9 = 0;
LABEL_6:
  if ( v5 )
    operator delete[](v5);
  return v9;
}
