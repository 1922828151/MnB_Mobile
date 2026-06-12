/*
 * func-name: Curl_freeset
 * func-address: 0x343e68
 * export-type: decompile
 * callers: 0x339b04, 0x339ba0, 0x344510, 0x348304
 * callees: none
 */

void __fastcall Curl_freeset(int a1)
{
  int v1; // r4
  int i; // r5
  int v4; // r6
  void *v5; // r0

  v1 = 0;
  for ( i = 0; i != 37; ++i )
  {
    v4 = 4 * (v1 + 172);
    v5 = *(void **)(v4 + a1);
    if ( v5 )
    {
      Curl_cfree(v5);
      *(_DWORD *)(v4 + a1) = 0;
    }
    ++v1;
  }
}
