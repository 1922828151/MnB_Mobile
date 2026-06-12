/*
 * func-name: _ZN10Basic_game25open_personal_common_fileEPcS0_
 * func-address: 0xb32fc
 * export-type: decompile
 * callers: 0x242d30, 0x24f14c, 0x256518, 0x259078, 0x25b004, 0x2a5000
 * callees: 0x5104c, 0x512bc, 0x51574, 0x51760, 0x76c44, 0x2139e0, 0x34e5e0
 */

int __fastcall Basic_game::open_personal_common_file(Basic_game *this, char *a2, char *a3)
{
  int v5; // r4
  int *v6; // r0
  char v8[260]; // [sp+4h] [bp-22Ch] BYREF
  char dest[260]; // [sp+108h] [bp-128h] BYREF

  strcpy(dest, *(const char **)(*(_DWORD *)(android_application + 12) + 16));
  recursive_mkdir(dest, 0x1FFu);
  rgl_snprintf(v8, 0x104u, "%s/%s", dest, a2);
  v5 = Curl_ssl_config_matches(v8, a3);
  v6 = (int *)_errno();
  strerror(*v6);
  return v5;
}
