/*
 * func-name: Curl_connect
 * func-address: 0x345068
 * export-type: decompile
 * callers: 0x33b54e, 0x34a808, 0x34bf0c
 * callees: 0x51c64, 0x51c7c, 0x33b010, 0x33def0, 0x345cd4, 0x3460da, 0x34c7a8
 */

int __fastcall Curl_connect(__time_t a1, timeval **a2, _BYTE *a3)
{
  timeval *v6; // r0
  timeval *v7; // r4
  unsigned int v8; // r2
  _BYTE *v9; // r3
  char v10; // r3
  int v11; // r0
  void *tv_usec; // r3
  const char *v13; // r0
  char *v14; // r0
  size_t v15; // r0
  size_t v16; // r7
  void *v17; // r0
  void *v18; // r0
  _BYTE *v19; // r0
  void *v20; // r0
  int v21; // r1
  int tv_sec; // r2
  void *v23; // r0
  timeval v24; // [sp+48h] [bp-440h] BYREF
  char v25; // [sp+5Ch] [bp-42Ch] BYREF

  *a3 = 0;
  if ( !*(_DWORD *)(a1 + 888) )
    return sub_345454();
  v6 = (timeval *)Curl_ccalloc(1u, 0x3F8u);
  v7 = v6;
  if ( !v6 )
    return sub_345534();
  v6[56].tv_sec = (__time_t)&off_3D0F3C;
  v6[38].tv_sec = -1;
  v6[38].tv_usec = -1;
  v6[6].tv_usec = -1;
  v6[19].tv_sec = -1;
  LOBYTE(v6[50].tv_usec) = 1;
  curlx_tvnow(&v24);
  v7[37] = v24;
  v7->tv_sec = a1;
  v8 = *(_DWORD *)(a1 + 560);
  v7[34].tv_usec = v8;
  v9 = *(_BYTE **)(a1 + 752);
  if ( !v9 || !*v9 )
  {
    BYTE2(v7[50].tv_usec) = 0;
    goto LABEL_8;
  }
  BYTE2(v7[50].tv_usec) = 1;
  v10 = 1;
  if ( v8 > 1 )
LABEL_8:
    v10 = 0;
  HIBYTE(v7[50].tv_usec) = v10;
  BYTE1(v7[51].tv_sec) = *(_DWORD *)(a1 + 808) != 0;
  BYTE1(v7[52].tv_sec) = *(_BYTE *)(a1 + 618);
  LOBYTE(v7[51].tv_sec) = *(_DWORD *)(a1 + 800) != 0;
  BYTE1(v7[52].tv_usec) = *(_BYTE *)(a1 + 644);
  BYTE2(v7[52].tv_usec) = *(_BYTE *)(a1 + 645);
  v7[124].tv_sec = *(_DWORD *)(a1 + 508);
  v7[124].tv_usec = *(_DWORD *)(a1 + 512);
  v7[57].tv_sec = *(_DWORD *)(a1 + 584);
  v11 = *(_DWORD *)(a1 + 8);
  if ( v11 )
  {
    if ( Curl_multi_canPipeline(v11) )
    {
      if ( !v7[66].tv_usec )
      {
        v20 = Curl_ccalloc(0x4000u, 1u);
        v7[66].tv_usec = (__suseconds_t)v20;
        if ( !v20 )
        {
          tv_usec = (void *)v7[64].tv_usec;
          return sub_3454B4((int)v20, v21, tv_sec, tv_usec);
        }
      }
    }
  }
  v7[64].tv_usec = Curl_llist_alloc(nullsub_4);
  v7[65].tv_sec = Curl_llist_alloc(nullsub_4);
  v7[65].tv_usec = Curl_llist_alloc(nullsub_4);
  v20 = (void *)Curl_llist_alloc(nullsub_4);
  v7[66].tv_sec = (__time_t)v20;
  tv_usec = (void *)v7[64].tv_usec;
  if ( !tv_usec )
    return sub_3454B4((int)v20, v21, tv_sec, tv_usec);
  tv_sec = v7[65].tv_sec;
  if ( !tv_sec )
    return sub_3454B4((int)v20, v21, tv_sec, tv_usec);
  v21 = 524;
  tv_sec = v7[65].tv_usec;
  if ( !tv_sec || !v20 )
    return sub_3454B4((int)v20, v21, tv_sec, tv_usec);
  v13 = *(const char **)(a1 + 708);
  if ( v13 )
  {
    v14 = Curl_cstrdup(v13);
    v7[125].tv_sec = (__time_t)v14;
    if ( !v14 )
      sub_3460DA();
  }
  v7[126].tv_sec = *(_DWORD *)(a1 + 292);
  LOWORD(v7[125].tv_usec) = *(_WORD *)(a1 + 288);
  v7[5].tv_sec = *(_DWORD *)(a1 + 348);
  v7[5].tv_usec = *(_DWORD *)(a1 + 352);
  *a2 = v7;
  v15 = strlen(*(const char **)(a1 + 888));
  v16 = v15 + 2;
  if ( v15 <= 0xFF )
    v16 = 258;
  v17 = *(void **)(a1 + 34208);
  if ( v17 )
  {
    Curl_cfree(v17);
    *(_DWORD *)(a1 + 34208) = 0;
  }
  *(_DWORD *)(a1 + 34212) = 0;
  v18 = Curl_cmalloc(v16);
  *(_DWORD *)(a1 + 34208) = v18;
  if ( !v18 )
    return sub_345534();
  *(_DWORD *)(a1 + 34212) = v18;
  v19 = (_BYTE *)Curl_cmalloc(v16);
  v7[15].tv_sec = (__time_t)v19;
  if ( v19 )
  {
    v7[16].tv_sec = (__time_t)v19;
    *v19 = 0;
    if ( sscanf(*(const char **)(a1 + 888), "%15[^:]:%[^\n]", &v25, *(_DWORD *)(a1 + 34212)) == 2 )
      sub_345CD4();
    return sub_3452EC();
  }
  else
  {
    v23 = *(void **)(a1 + 34208);
    if ( v23 )
    {
      Curl_cfree(v23);
      *(_DWORD *)(a1 + 34208) = 0;
    }
    *(_DWORD *)(a1 + 34212) = 0;
    if ( *a2 )
      JUMPOUT(0x34545C);
    return sub_345466();
  }
}
