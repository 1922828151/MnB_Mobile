/*
 * func-name: sub_34FE38
 * func-address: 0x34fe38
 * export-type: decompile
 * callers: none
 * callees: 0x50f20, 0x51b80, 0x3439ec, 0x344140, 0x348a74, 0x34fdf8
 */

int __fastcall sub_34FE38(int *a1, _BYTE *a2)
{
  int v2; // r5
  _BYTE *v5; // r7
  int result; // r0
  _DWORD *v7; // r4
  void *v8; // r0
  int v9; // r0
  int v10; // r2
  int v11; // r0
  _DWORD *v12; // r0

  v2 = *a1;
  Curl_reset_reqproto(a1);
  v5 = curl_easy_unescape(v2, *(char **)(v2 + 34212), 0, 0);
  result = 27;
  if ( v5 )
  {
    v7 = *(_DWORD **)(v2 + 34244);
    if ( v7 )
    {
      v8 = (void *)v7[1];
      if ( v8 )
      {
        Curl_cfree(v8);
        v7[1] = 0;
      }
      v9 = v7[2];
      *v7 = 0;
      v10 = v9 + 1;
      if ( v9 != -1 )
        close(v9);
      v7[2] = -1;
    }
    else
    {
      v12 = Curl_ccalloc(1u, 0xCu);
      v7 = v12;
      if ( !v12 )
      {
        Curl_cfree(v5);
        return 27;
      }
      *(_DWORD *)(v2 + 34244) = v12;
    }
    v11 = open(v5, 0, v10);
    *v7 = v5;
    v7[1] = v5;
    v7[2] = v11;
    if ( *(_BYTE *)(v2 + 633) || v11 != -1 )
    {
      *a2 = 1;
      return 0;
    }
    else
    {
      Curl_failf(v2, "Couldn't open file %s", *(const char **)(v2 + 34212));
      sub_34FDF8((int)a1);
      return 37;
    }
  }
  return result;
}
