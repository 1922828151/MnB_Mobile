/*
 * func-name: Curl_recv_plain
 * func-address: 0x343cd8
 * export-type: decompile
 * callers: none
 * callees: 0x512e0, 0x51760, 0x33d45c, 0x3439ec
 */

ssize_t __fastcall Curl_recv_plain(int *a1, int a2, void *buf, size_t n, _DWORD *a5)
{
  ssize_t v6; // r4
  int *v8; // r0
  int v9; // r7
  int v10; // r8
  const char *v11; // r0

  v6 = recv(a1[a2 + 76], buf, n, 0);
  *a5 = 0;
  if ( v6 == -1 )
  {
    v8 = (int *)_errno();
    v9 = *v8;
    if ( *v8 == 4 || v9 == 11 )
    {
      *a5 = 81;
    }
    else
    {
      v10 = *a1;
      v11 = (const char *)Curl_strerror((int)a1, *v8);
      Curl_failf(v10, "Recv failure: %s", v11);
      *(_DWORD *)(*a1 + 34020) = v9;
      *a5 = 56;
    }
  }
  return v6;
}
