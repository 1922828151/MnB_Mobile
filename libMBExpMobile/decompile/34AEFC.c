/*
 * func-name: Curl_readrewind
 * func-address: 0x34aefc
 * export-type: decompile
 * callers: 0x3405d0, 0x34afd4, 0x34b570
 * callees: 0x51988, 0x3439ec, 0x343dd8
 */

int __fastcall Curl_readrewind(int a1)
{
  int v1; // r4
  int (__fastcall *v3)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // r1
  int v4; // r2
  int (__fastcall *v5)(int, int, _DWORD); // r3
  int v6; // r5

  v1 = *(_DWORD *)a1;
  *(_BYTE *)(a1 + 420) = 0;
  *(_DWORD *)(v1 + 184) &= ~2u;
  if ( *(_DWORD *)(v1 + 272) || *(_DWORD *)(v1 + 492) == 3 )
    return 0;
  v3 = *(int (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(v1 + 276);
  if ( v3 )
  {
    v4 = v3(*(_DWORD *)(v1 + 356), v3, 0, 0, *(_DWORD *)(v1 + 272));
    if ( v4 )
    {
      Curl_failf(v1, "seek callback returned error %d", v4);
      return 65;
    }
    return 0;
  }
  v5 = *(int (__fastcall **)(int, int, _DWORD))(v1 + 328);
  if ( v5 )
  {
    v6 = v5(v1, 1, *(_DWORD *)(v1 + 376));
    Curl_infof(v1, "the ioctl callback returned %d\n", v6);
    if ( !v6 )
      return 0;
    Curl_failf(v1, "ioctl callback returned error %d", v6);
    return 65;
  }
  else
  {
    if ( *(size_t (***)(void *, size_t, size_t, FILE *))(v1 + 308) == &fread && fseek(*(FILE **)(v1 + 236), 0, 0) != -1 )
      return 0;
    Curl_failf(v1, "necessary data rewind wasn't possible");
    return 65;
  }
}
