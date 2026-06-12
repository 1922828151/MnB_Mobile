/*
 * func-name: Curl_strerror
 * func-address: 0x33d45c
 * export-type: decompile
 * callers: 0x33a1b8, 0x33a2ec, 0x33a9bc, 0x343cd8, 0x343d44
 * callees: 0x50ed8, 0x51028, 0x51760, 0x348d68
 */

int __fastcall Curl_strerror(int a1, int a2)
{
  _BYTE *v4; // r4
  int v5; // r7
  char *v6; // r0
  char *v7; // r0

  v4 = (_BYTE *)(a1 + 592);
  v5 = *(_DWORD *)_errno();
  *v4 = 0;
  if ( strerror_r() && !*(_BYTE *)(a1 + 592) )
    curl_msnprintf(a1 + 592, 255, "Unknown error %d", a2);
  *(_BYTE *)(a1 + 847) = 0;
  v6 = strrchr((const char *)(a1 + 592), 10);
  if ( v6 && v6 - v4 > 1 )
    *v6 = 0;
  v7 = strrchr((const char *)(a1 + 592), 13);
  if ( v7 && v7 - v4 > 0 )
    *v7 = 0;
  if ( *(_DWORD *)_errno() != v5 )
    *(_DWORD *)_errno() = v5;
  return a1 + 592;
}
