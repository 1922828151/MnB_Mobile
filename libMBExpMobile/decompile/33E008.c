/*
 * func-name: Curl_hostcache_prune
 * func-address: 0x33e008
 * export-type: decompile
 * callers: 0x344c80
 * callees: 0x5197c, 0x33ac88, 0x34c974, 0x34c99c
 */

int *__fastcall Curl_hostcache_prune(int *result)
{
  int *v1; // r4
  int v2; // r0
  _DWORD v3[2]; // [sp+4h] [bp-14h] BYREF
  time_t timer; // [sp+Ch] [bp-Ch] BYREF

  v1 = result;
  if ( result[141] != -1 && *result )
  {
    if ( result[4] )
      Curl_share_lock();
    time(&timer);
    v3[0] = v1[141];
    v2 = *v1;
    v3[1] = timer;
    result = (int *)Curl_hash_clean_with_criterium(v2, (int)v3, (int (__fastcall *)(int, _DWORD))sub_33DF44);
    if ( v1[4] )
      return (int *)Curl_share_unlock(v1, 3);
  }
  return result;
}
