/*
 * func-name: sub_33E528
 * func-address: 0x33e528
 * export-type: decompile
 * callers: 0x33e778
 * callees: 0x51244, 0x348d68, 0x3a11fc, 0x3a1250
 */

void *__fastcall sub_33E528(void *dest, __int64 a2)
{
  __int64 v4; // r0

  if ( a2 <= 0 )
    return memcpy(dest, "--:--:--", 9u);
  if ( a2 / 3600 <= 99 )
    return (void *)curl_msnprintf(dest, 9, "%2lld:%02lld:%02lld", a2 / 3600, a2 % 3600 / 60, a2 % 3600 % 60);
  v4 = a2 / 86400;
  if ( a2 / 86400 > 999 )
    return (void *)curl_msnprintf(dest, 9, "%7lldd", v4);
  else
    return (void *)curl_msnprintf(dest, 9, "%3lldd %02lldh", v4, a2 % 86400 / 3600);
}
