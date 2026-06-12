/*
 * func-name: sub_33A0C0
 * func-address: 0x33a0c0
 * export-type: decompile
 * callers: 0x33a1b8, 0x33a2ec
 * callees: 0x33d4ec, 0x348d68
 */

int __fastcall sub_33A0C0(const char *a1, _BYTE *a2, _DWORD *a3)
{
  int v3; // r3
  int result; // r0

  v3 = *(unsigned __int16 *)a1;
  if ( v3 == 1 )
  {
    curl_msnprintf(a2, 46, "%s", a1 + 2);
    *a3 = 0;
    return 1;
  }
  else if ( v3 == 2 && Curl_inet_ntop(2, a1 + 4, a2, 46) )
  {
    result = 1;
    *a3 = (unsigned __int16)(HIBYTE(*((_WORD *)a1 + 1)) | (*((_WORD *)a1 + 1) << 8));
  }
  else
  {
    *a2 = 0;
    result = 0;
    *a3 = 0;
  }
  return result;
}
