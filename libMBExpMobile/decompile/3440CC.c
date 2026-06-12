/*
 * func-name: Curl_protocol_doing
 * func-address: 0x3440cc
 * export-type: decompile
 * callers: 0x33b54e
 * callees: none
 */

int __fastcall Curl_protocol_doing(int a1, _BYTE *a2)
{
  if ( a1 && *(_DWORD *)(*(_DWORD *)(a1 + 448) + 28) )
  {
    *a2 = 0;
    return (*(int (**)(void))(*(_DWORD *)(a1 + 448) + 28))();
  }
  else
  {
    *a2 = 1;
    return 0;
  }
}
