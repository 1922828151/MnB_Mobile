/*
 * func-name: Curl_cookie_getlist
 * func-address: 0x33f2dc
 * export-type: decompile
 * callers: 0x34257c
 * callees: 0x50fd4, 0x51244, 0x51310, 0x5197c, 0x51c7c, 0x33f280, 0x34ef44
 */

_DWORD *__fastcall Curl_cookie_getlist(const void **a1, const char *a2, const char *a3, int a4)
{
  time_t v6; // r0
  _DWORD *v7; // r9
  const void *v9; // r4
  int v10; // r6
  const void *v11; // r5
  int v12; // r1
  const char *v13; // r4
  size_t v14; // r0
  _DWORD *v15; // r0
  _DWORD *v16; // r4
  _DWORD *v17; // r0
  _DWORD *v18; // r4
  _DWORD *v19; // r3
  _DWORD *v20; // r2
  size_t v21; // r6
  _DWORD **v22; // r2
  int v23; // r3
  _DWORD *v24; // r1
  _DWORD *v25; // r0
  _DWORD *v26; // r4
  size_t nmemb; // [sp+8h] [bp-38h]
  time_t v30; // [sp+10h] [bp-30h]

  v6 = time(0);
  v30 = v6;
  if ( !a1 )
    return 0;
  v9 = *a1;
  if ( !v9 )
    return 0;
  nmemb = 0;
  v7 = 0;
  v10 = v6 >> 31;
  v11 = v9;
  do
  {
    while ( 1 )
    {
      if ( *((_QWORD *)v11 + 3) && *((_QWORD *)v11 + 3) <= __SPAIR64__(v10, v30) || *((_BYTE *)v11 + 48) && !a4 )
        goto LABEL_7;
      v12 = *((_DWORD *)v11 + 4);
      if ( !v12 )
        break;
      if ( *((_BYTE *)v11 + 36) )
      {
        if ( sub_33F280(*((const char **)v11 + 4), a2) )
          break;
        if ( *((_BYTE *)v11 + 36) )
          goto LABEL_7;
        v12 = *((_DWORD *)v11 + 4);
      }
      if ( Curl_raw_equal(a2, v12) )
        break;
LABEL_7:
      v11 = *(const void **)v11;
      if ( !v11 )
        goto LABEL_18;
    }
    v13 = (const char *)*((_DWORD *)v11 + 3);
    if ( v13 )
    {
      v14 = strlen(*((const char **)v11 + 3));
      if ( strncmp(v13, a3, v14) )
        goto LABEL_7;
    }
    v15 = (_DWORD *)Curl_cmalloc(56);
    v16 = v15;
    if ( !v15 )
      goto LABEL_32;
    memcpy(v15, v11, 0x38u);
    *v16 = v7;
    v7 = v16;
    ++nmemb;
    v11 = *(const void **)v11;
  }
  while ( v11 );
LABEL_18:
  if ( !nmemb )
    return v7;
  v17 = (_DWORD *)Curl_cmalloc(4 * nmemb);
  v18 = v17;
  if ( v17 )
  {
    v19 = v7;
    if ( v7 )
    {
      v20 = v17;
      do
      {
        *v20++ = v19;
        v19 = (_DWORD *)*v19;
      }
      while ( v19 );
    }
    qsort(v17, nmemb, 4u, (__compar_fn_t)sub_33F2AC);
    v21 = nmemb - 1;
    v7 = (_DWORD *)*v18;
    if ( nmemb != 1 )
    {
      v22 = (_DWORD **)v18;
      v23 = 0;
      do
      {
        v24 = *v22++;
        ++v23;
        *v24 = *v22;
      }
      while ( v23 != v21 );
    }
    *(_DWORD *)v18[v21] = 0;
    Curl_cfree(v18);
    return v7;
  }
LABEL_32:
  if ( !v7 )
    return v7;
  v25 = v7;
  do
  {
    v26 = (_DWORD *)*v25;
    ((void (*)(void))Curl_cfree)();
    v25 = v26;
  }
  while ( v26 );
  return 0;
}
