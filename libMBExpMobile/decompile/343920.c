/*
 * func-name: Curl_read_plain
 * func-address: 0x343920
 * export-type: decompile
 * callers: 0x34e63c
 * callees: 0x512e0, 0x51760
 */

int __fastcall Curl_read_plain(int a1, void *a2, size_t a3, ssize_t *a4)
{
  ssize_t v5; // r0
  int result; // r0
  int v7; // r3

  v5 = recv(a1, a2, a3, 0);
  if ( v5 == -1 )
  {
    v7 = *(_DWORD *)_errno();
    if ( v7 == 4 )
      return 81;
    result = 56;
    if ( v7 == 11 )
      return 81;
  }
  else
  {
    *a4 = v5;
    return 0;
  }
  return result;
}
