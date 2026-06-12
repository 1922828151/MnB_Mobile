/*
 * func-name: Curl_resolv
 * func-address: 0x33e114
 * export-type: decompile
 * callers: 0x33a2ec, 0x33e24c, 0x34e6c8, 0x34ec04
 * callees: 0x5197c, 0x51c7c, 0x33abec, 0x33ac88, 0x33e060, 0x349d14, 0x34c974, 0x34c99c, 0x34def0, 0x34dfa0, 0x34f008
 */

int __fastcall Curl_resolv(int *a1, const char *a2, int a3, int *a4)
{
  int v4; // r4
  const char *v9; // r0
  char *v10; // r7
  size_t v11; // r5
  int v12; // r5
  int v13; // r7
  void *v15; // r8
  int v16; // [sp+4h] [bp-34h] BYREF
  time_t timer; // [sp+8h] [bp-30h] BYREF
  int v18; // [sp+Ch] [bp-2Ch] BYREF

  v4 = *a1;
  *a4 = 0;
  v9 = (const char *)curl_maprintf("%s:%d", a2, a3);
  v10 = (char *)v9;
  if ( !v9 )
    return -1;
  v11 = strlen(v9);
  if ( *(_DWORD *)(v4 + 16) )
    Curl_share_lock(v4, 3, 2);
  v12 = Curl_hash_pick(*(int **)v4, (int)v10, v11 + 1);
  Curl_cfree(v10);
  if ( !v12 )
    goto LABEL_15;
  if ( *(_DWORD *)(v4 + 564) != -1 )
  {
    if ( *(_DWORD *)v4 )
    {
      time(&timer);
      v16 = *(_DWORD *)(v4 + 564);
      if ( v16 <= timer - *(_DWORD *)(v12 + 4) )
      {
        Curl_hash_clean_with_criterium(*(_DWORD *)v4, (int)&v16, (int (__fastcall *)(int, _DWORD))sub_33DF44);
        v12 = 0;
LABEL_15:
        v13 = -1;
        goto LABEL_9;
      }
    }
  }
  v13 = 0;
  ++*(_DWORD *)(v12 + 8);
LABEL_9:
  if ( *(_DWORD *)(v4 + 16) )
    Curl_share_unlock(v4, 3);
  if ( v12 )
    goto LABEL_12;
  if ( !Curl_ipvalid(a1) )
    return -1;
  v15 = (void *)Curl_getaddrinfo(a1, a2, a3, &v18);
  if ( v15 )
  {
    if ( *(_DWORD *)(v4 + 16) )
      Curl_share_lock(v4, 3, 2);
    v12 = Curl_cache_addr((int **)v4, (int)v15, a2, a3);
    if ( *(_DWORD *)(v4 + 16) )
      Curl_share_unlock(v4, 3);
    if ( v12 )
      v13 = 0;
    else
      Curl_freeaddrinfo(v15);
    goto LABEL_12;
  }
  if ( v18 )
    return -1;
LABEL_12:
  *a4 = v12;
  return v13;
}
