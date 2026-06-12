/*
 * func-name: Curl_protocol_connect
 * func-address: 0x344600
 * export-type: decompile
 * callers: 0x33b54e, 0x34472c
 * callees: 0x33def0, 0x33ee68, 0x344224
 */

int __fastcall Curl_protocol_connect(double a1)
{
  double v1; // r4
  int result; // r0
  timeval v3; // [sp+0h] [bp-20h] BYREF

  v1 = a1;
  LODWORD(a1) = *(_DWORD *)LODWORD(a1);
  *(_BYTE *)HIDWORD(a1) = 0;
  if ( *(_BYTE *)(LODWORD(v1) + 413) )
  {
    if ( *(_BYTE *)(LODWORD(v1) + 415) )
    {
      if ( !*(_DWORD *)(*(_DWORD *)(LODWORD(v1) + 448) + 24) )
      {
        *(_BYTE *)HIDWORD(a1) = 1;
        return 0;
      }
      return 0;
    }
  }
  else
  {
    HIDWORD(a1) = 2;
    Curl_pgrsTime(a1);
    Curl_verboseconnect(SLODWORD(v1));
    if ( *(_BYTE *)(LODWORD(v1) + 415) )
      return 0;
  }
  if ( *(_DWORD *)(*(_DWORD *)(LODWORD(v1) + 448) + 20) )
  {
    curlx_tvnow(&v3);
    *(timeval *)(LODWORD(v1) + 288) = v3;
    result = (*(int (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)(LODWORD(v1) + 448) + 20))(LODWORD(v1), HIDWORD(v1));
    if ( !result )
    {
      result = 0;
      *(_BYTE *)(LODWORD(v1) + 415) = 1;
    }
  }
  else
  {
    *(_BYTE *)HIDWORD(v1) = 1;
    result = 0;
    *(_BYTE *)(LODWORD(v1) + 415) = 1;
  }
  return result;
}
