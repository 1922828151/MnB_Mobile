/*
 * func-name: sub_344A5C
 * func-address: 0x344a5c
 * export-type: decompile
 * callers: 0x344c80, 0x346b14
 * callees: 0x339f5c, 0x34c8a0, 0x34e550
 */

void __fastcall sub_344A5C(int a1)
{
  int v2; // r1
  int v3; // r1
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  void *v11; // r0
  void *v12; // r0
  void *v13; // r0
  void *v14; // r0
  void *v15; // r0
  void *v16; // r0
  void *v17; // r0
  void *v18; // r0
  void *v19; // r0
  void *v20; // r0
  void *v21; // r0
  void *v22; // r0

  if ( a1 )
  {
    v2 = *(_DWORD *)(a1 + 308);
    if ( v2 != -1 )
      Curl_closesocket(a1, v2);
    v3 = *(_DWORD *)(a1 + 304);
    if ( v3 != -1 )
      Curl_closesocket(a1, v3);
    v4 = *(void **)(a1 + 260);
    if ( v4 )
    {
      Curl_cfree(v4);
      *(_DWORD *)(a1 + 260) = 0;
    }
    v5 = *(void **)(a1 + 264);
    if ( v5 )
    {
      Curl_cfree(v5);
      *(_DWORD *)(a1 + 264) = 0;
    }
    v6 = *(void **)(a1 + 268);
    if ( v6 )
    {
      Curl_cfree(v6);
      *(_DWORD *)(a1 + 268) = 0;
    }
    v7 = *(void **)(a1 + 272);
    if ( v7 )
    {
      Curl_cfree(v7);
      *(_DWORD *)(a1 + 272) = 0;
    }
    v8 = *(void **)(a1 + 468);
    if ( v8 )
    {
      Curl_cfree(v8);
      *(_DWORD *)(a1 + 468) = 0;
    }
    v9 = *(void **)(a1 + 472);
    if ( v9 )
    {
      Curl_cfree(v9);
      *(_DWORD *)(a1 + 472) = 0;
    }
    v10 = *(void **)(a1 + 480);
    if ( v10 )
    {
      Curl_cfree(v10);
      *(_DWORD *)(a1 + 480) = 0;
    }
    v11 = *(void **)(a1 + 476);
    if ( v11 )
    {
      Curl_cfree(v11);
      *(_DWORD *)(a1 + 476) = 0;
    }
    v12 = *(void **)(a1 + 504);
    if ( v12 )
    {
      Curl_cfree(v12);
      *(_DWORD *)(a1 + 504) = 0;
    }
    v13 = *(void **)(a1 + 484);
    if ( v13 )
    {
      Curl_cfree(v13);
      *(_DWORD *)(a1 + 484) = 0;
    }
    v14 = *(void **)(a1 + 488);
    if ( v14 )
    {
      Curl_cfree(v14);
      *(_DWORD *)(a1 + 488) = 0;
    }
    v15 = *(void **)(a1 + 492);
    if ( v15 )
    {
      Curl_cfree(v15);
      *(_DWORD *)(a1 + 492) = 0;
    }
    v16 = *(void **)(a1 + 496);
    if ( v16 )
    {
      Curl_cfree(v16);
      *(_DWORD *)(a1 + 496) = 0;
    }
    v17 = *(void **)(a1 + 500);
    if ( v17 )
    {
      Curl_cfree(v17);
      *(_DWORD *)(a1 + 500) = 0;
    }
    v18 = *(void **)(a1 + 848);
    if ( v18 )
    {
      Curl_cfree(v18);
      *(_DWORD *)(a1 + 848) = 0;
    }
    v19 = *(void **)(a1 + 120);
    if ( v19 )
    {
      Curl_cfree(v19);
      *(_DWORD *)(a1 + 120) = 0;
    }
    v20 = *(void **)(a1 + 136);
    if ( v20 )
    {
      Curl_cfree(v20);
      *(_DWORD *)(a1 + 136) = 0;
    }
    v21 = *(void **)(a1 + 532);
    if ( v21 )
    {
      Curl_cfree(v21);
      *(_DWORD *)(a1 + 532) = 0;
    }
    Curl_llist_destroy(*(void **)(a1 + 516));
    Curl_llist_destroy(*(void **)(a1 + 520));
    Curl_llist_destroy(*(void **)(a1 + 524));
    Curl_llist_destroy(*(void **)(a1 + 528));
    *(_DWORD *)(a1 + 516) = 0;
    *(_DWORD *)(a1 + 520) = 0;
    *(_DWORD *)(a1 + 524) = 0;
    *(_DWORD *)(a1 + 528) = 0;
    v22 = *(void **)(a1 + 1000);
    if ( v22 )
    {
      Curl_cfree(v22);
      *(_DWORD *)(a1 + 1000) = 0;
    }
    Curl_free_ssl_config(a1 + 344);
    Curl_cfree((void *)a1);
  }
}
