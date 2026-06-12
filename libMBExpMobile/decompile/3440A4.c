/*
 * func-name: Curl_protocol_connecting
 * func-address: 0x3440a4
 * export-type: decompile
 * callers: 0x33b54e
 * callees: none
 */

int __fastcall Curl_protocol_connecting(int a1, _BYTE *a2)
{
  if ( a1 && *(_DWORD *)(*(_DWORD *)(a1 + 448) + 24) )
  {
    *a2 = 0;
    return (*(int (**)(void))(*(_DWORD *)(a1 + 448) + 24))();
  }
  else
  {
    *a2 = 1;
    return 0;
  }
}
