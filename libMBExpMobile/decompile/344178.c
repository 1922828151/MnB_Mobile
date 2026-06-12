/*
 * func-name: Curl_do
 * func-address: 0x344178
 * export-type: decompile
 * callers: 0x33b54e, 0x34bf0c
 * callees: 0x34a808
 */

int __fastcall Curl_do(int **a1, _BYTE *a2)
{
  int *v2; // r4
  int (__fastcall *v4)(int *); // r3
  int v6; // r8
  int result; // r0
  int v8; // r3

  v2 = *a1;
  v4 = *(int (__fastcall **)(int *))((*a1)[112] + 8);
  v6 = **a1;
  result = 0;
  if ( v4 )
  {
    result = v4(v2);
    if ( result == 55 )
    {
      if ( !*((_BYTE *)v2 + 405) )
        return result;
      if ( *(_DWORD *)(v6 + 8) )
        return result;
      result = Curl_reconnect_request(a1);
      if ( result )
        return result;
      v2 = *a1;
      result = (*(int (__fastcall **)(int *, _BYTE *))((*a1)[112] + 8))(*a1, a2);
    }
    if ( !result && *a2 )
    {
      *(_BYTE *)(*v2 + 208) = 0;
      v8 = v2[115];
      if ( v8 < v2[116] )
        v8 = v2[116];
      *(_DWORD *)(*v2 + 180) = v8 + 1;
    }
  }
  return result;
}
