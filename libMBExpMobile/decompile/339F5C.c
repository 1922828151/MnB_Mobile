/*
 * func-name: Curl_closesocket
 * func-address: 0x339f5c
 * export-type: decompile
 * callers: 0x33a2ec, 0x33a9bc, 0x344a5c, 0x34bf0c, 0x34f4f4
 * callees: 0x50f20
 */

int __fastcall Curl_closesocket(int a1, int fd)
{
  int (__fastcall *v2)(_DWORD, int); // r3

  if ( a1 && (v2 = *(int (__fastcall **)(_DWORD, int))(a1 + 40)) != 0 )
    return v2(*(_DWORD *)(a1 + 44), fd);
  else
    return close(fd);
}
