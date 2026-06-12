/*
 * func-name: Curl_inet_ntop
 * func-address: 0x33d4ec
 * export-type: decompile
 * callers: 0x33a0c0, 0x33e3bc, 0x348880
 * callees: 0x512bc, 0x51574, 0x51760, 0x51c7c, 0x348d68
 */

char *__fastcall Curl_inet_ntop(int a1, unsigned __int8 *a2, char *a3, size_t a4)
{
  size_t v7; // r0
  char v8[16]; // [sp+14h] [bp-2Ch] BYREF

  if ( a1 == 2 )
  {
    v8[0] = 0;
    curl_msnprintf(v8, 16, "%d.%d.%d.%d", *a2, a2[1], a2[2], a2[3]);
    v7 = strlen(v8);
    if ( a4 > v7 && v7 )
    {
      strcpy(a3, v8);
    }
    else
    {
      *(_DWORD *)_errno() = 28;
      return 0;
    }
  }
  else
  {
    *(_DWORD *)_errno() = 97;
    return 0;
  }
  return a3;
}
