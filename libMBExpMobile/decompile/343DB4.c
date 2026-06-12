/*
 * func-name: Curl_write_plain
 * func-address: 0x343db4
 * export-type: decompile
 * callers: 0x34e6c8, 0x34ec04
 * callees: 0x343d44
 */

int __fastcall Curl_write_plain(int *a1, int a2, void *a3, size_t a4, ssize_t *a5)
{
  _DWORD v6[3]; // [sp+Ch] [bp-Ch] BYREF

  *a5 = Curl_send_plain(a1, a1[77] == a2, a3, a4, v6);
  return v6[0];
}
