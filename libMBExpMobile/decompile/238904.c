/*
 * func-name: _ZNK13TiXmlDocument8SaveFileEv
 * func-address: 0x238904
 * export-type: decompile
 * callers: none
 * callees: 0x5101c, 0x51574, 0x519e8, 0x34e5e0, 0x352714, 0x352dec
 */

int __fastcall TiXmlDocument::SaveFile(TiXmlDocument *this)
{
  int v2; // r6
  char *v3; // r0
  char *v4; // r4
  int v5; // r7
  FILE *v6; // r6

  v2 = *((_DWORD *)this + 8);
  v3 = (char *)operator new[](*(_DWORD *)v2 + 1);
  v4 = v3;
  v5 = 0;
  if ( v3 )
  {
    strcpy(v3, (const char *)(v2 + 8));
    v6 = (FILE *)Curl_ssl_config_matches(v4, "w");
    v5 = 0;
    if ( v6 )
    {
      if ( *((_BYTE *)this + 68) )
      {
        fputc(239, v6);
        fputc(187, v6);
        fputc(191, v6);
      }
      (*(void (__fastcall **)(TiXmlDocument *, FILE *, _DWORD))(*(_DWORD *)this + 8))(this, v6, 0);
      fclose(v6);
      v5 = 1;
    }
    operator delete[](v4);
  }
  return v5;
}
