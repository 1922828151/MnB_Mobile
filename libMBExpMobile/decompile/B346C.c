/*
 * func-name: _ZN10Basic_game28_open_local_application_fileEPcS0_
 * func-address: 0xb346c
 * export-type: decompile
 * callers: 0x242d30, 0x24f14c
 * callees: 0x512bc, 0x51574, 0x76c44, 0x2139e0, 0x34e5e0
 */

int __fastcall Basic_game::_open_local_application_file(Basic_game *this, char *a2, char *a3)
{
  char v6[260]; // [sp+4h] [bp-22Ch] BYREF
  char dest[260]; // [sp+108h] [bp-128h] BYREF

  strcpy(dest, *(const char **)(*(_DWORD *)(android_application + 12) + 16));
  recursive_mkdir(dest, 0x1FFu);
  rgl_snprintf(v6, 0x104u, "%s/%s", dest, a2);
  return Curl_ssl_config_matches(v6, a3);
}
