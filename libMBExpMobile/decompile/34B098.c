/*
 * func-name: Curl_fillreadbuffer
 * func-address: 0x34b098
 * export-type: decompile
 * callers: 0x34b570, 0x34ff20
 * callees: 0x51244, 0x512bc, 0x51c7c, 0x3439ec, 0x348d68
 */

int __fastcall Curl_fillreadbuffer(int a1, unsigned int a2, unsigned int *a3)
{
  unsigned int v5; // r7
  int v6; // r5
  int v7; // r0
  unsigned int v8; // r0
  unsigned int v9; // r6
  const char *v10; // r7
  size_t v11; // r11
  void *v12; // r0
  size_t v13; // r0
  unsigned int v14; // r6
  _BYTE v16[12]; // [sp+10h] [bp-38h] BYREF

  v5 = a2;
  v6 = *(_DWORD *)a1;
  if ( *(_BYTE *)(*(_DWORD *)a1 + 209) )
  {
    v5 = a2 - 12;
    v7 = *(_DWORD *)(v6 + 204) + 10;
    *(_DWORD *)(v6 + 204) = v7;
  }
  else
  {
    v7 = *(_DWORD *)(v6 + 204);
  }
  v8 = (*(int (__fastcall **)(int, int, unsigned int, _DWORD))(a1 + 552))(v7, 1, v5, *(_DWORD *)(a1 + 556));
  v9 = v8;
  if ( v8 == 0x10000000 )
  {
    Curl_failf(v6, "operation aborted by callback");
    *a3 = 0;
    return 42;
  }
  else if ( v8 == 268435457 )
  {
    *(_DWORD *)(v6 + 184) |= 0x20u;
    if ( *(_BYTE *)(v6 + 209) )
      *(_DWORD *)(v6 + 204) -= 10;
    *a3 = 0;
    return 0;
  }
  else if ( v5 < v8 )
  {
    *a3 = 0;
    Curl_failf(v6, "read function returned funny value");
    return 26;
  }
  else
  {
    if ( !*(_BYTE *)(v6 + 211) && *(_BYTE *)(v6 + 209) )
    {
      if ( *(_BYTE *)(v6 + 619) || *(_BYTE *)(v6 + *(unsigned __int8 *)(v6 + 619) + 449) )
        v10 = "\n";
      else
        v10 = "\r\n";
      v11 = curl_msnprintf((int)v16, 11, "%x%s", v8, v10);
      v12 = (void *)(*(_DWORD *)(v6 + 204) - v11);
      *(_DWORD *)(v6 + 204) = v12;
      memcpy(v12, v16, v11);
      v13 = strlen(v10);
      v14 = v9 + v11;
      memcpy((void *)(*(_DWORD *)(v6 + 204) + v14), v10, v13);
      if ( v11 == v14 )
        *(_BYTE *)(v6 + 188) = 1;
      v9 = strlen(v10) + v14;
    }
    *a3 = v9;
    return 0;
  }
}
