/*
 * func-name: Curl_reset_reqproto
 * func-address: 0x344140
 * export-type: decompile
 * callers: 0x342090, 0x34fe38
 * callees: none
 */

void __fastcall Curl_reset_reqproto(int *a1)
{
  int v1; // r4
  void *v3; // r0

  v1 = *a1;
  v3 = *(void **)(*a1 + 34244);
  if ( v3 && *(int **)(v1 + 34248) != a1 )
  {
    Curl_cfree(v3);
    *(_DWORD *)(v1 + 34244) = 0;
  }
  *(_DWORD *)(v1 + 34248) = a1;
}
